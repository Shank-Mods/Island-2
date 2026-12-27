#include <stdio.h>
#include <string.h>

#include "ModelIni.h"
#include "SDMem2.h"
#include "SDMode.h"
#include "debugbreak.h"
#include "unk0040ebc0.h"
#include "unk0042a870.h"
#include "unk00862050.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\ms\\Graphics\\c_src\\Carve.c"

#define DOT(a, b) (((a).x * (b).x) + ((a).y * (b).y) + ((a).z * (b).z))
#define CROSS(a, b, c) \
	(a).x = ((b).y * (c).z) - ((b).z * (c).y); \
	(a).y = ((b).z * (c).x) - ((b).x * (c).z); \
	(a).z = ((b).x * (c).y) - ((b).y * (c).x)
#define SUBTRACT(a, b, c) \
	(a).x = (b).x - (c).x; \
	(a).y = (b).y - (c).y; \
	(a).z = (b).z - (c).z

// The plane through three corners, a from b and c.
#define SET_PLANE(plane, a, b, c, d) \
	{ \
		struct Vector3 side1; \
		struct Vector3 side2; \
\
		SUBTRACT(side1, a, b); \
		SUBTRACT(side2, a, c); \
		CROSS((plane).unk0x00, side1, side2); \
		FUN_0040fd40(&(plane).unk0x00); \
		(plane).unk0x0c = DOT((plane).unk0x00, d); \
	}

#define SET_PLANES(planes, box) \
	SET_PLANE(planes[0], (box)[1], (box)[0], (box)[2], (box)[0]); \
	SET_PLANE(planes[1], (box)[5], (box)[1], (box)[6], (box)[1]); \
	SET_PLANE(planes[2], (box)[2], (box)[3], (box)[6], (box)[3]); \
	SET_PLANE(planes[3], (box)[3], (box)[0], (box)[7], (box)[0]); \
	SET_PLANE(planes[4], (box)[4], (box)[0], (box)[5], (box)[0]); \
	SET_PLANE(planes[5], (box)[5], (box)[6], (box)[4], (box)[6])

#define SET_CORNER(corner, a, b, c) \
	(corner).x = a; \
	(corner).y = b; \
	(corner).z = c

#define SET_BOX(box, x1, y1, z1, x2, y2, z2) \
	SET_CORNER((box)[0], x1, y1, z1); \
	SET_CORNER((box)[1], x2, y1, z1); \
	SET_CORNER((box)[2], x2, y2, z1); \
	SET_CORNER((box)[3], x1, y2, z1); \
	SET_CORNER((box)[4], x1, y1, z2); \
	SET_CORNER((box)[5], x2, y1, z2); \
	SET_CORNER((box)[6], x2, y2, z2); \
	SET_CORNER((box)[7], x1, y2, z2)

// Not matched yet: ten lines in the first loop over the meshes: the operand order in the two loads of the mesh, and the address of `+= 3`. The
// original adds the part first and the array last, with `lea eax, [eax + ecx + 4]` and `add [eax], 3`. Written without `part` there is a `lea`,
// but the array is added first and the sum is loaded and stored apart. The functions before and behind it in memory change nothing, nor do first
// values for the locals; an unsigned k turns the two loads round, but not the rest.
// STUB: ISLAND2 0x008638c0
void cUnk8620c0::FUN_008638c0(D3DVERTEX* a, int b, int c, int d)
{
	struct sUnk008620c0* parts = unk0x28;
	float minX = 99999.0f;
	float minY = 99999.0f;
	float minZ = 99999.0f;
	float maxX = -99999.0f;
	float maxY = -99999.0f;
	float maxZ = -99999.0f;
	struct sUnk00970178 planes[6];
	D3DVERTEX corners[9];
	struct Vector3 normals[3];
	char name[260];
	float width;
	float height;
	float depth;
	float x;
	float y;
	float z;
	int total;
	int outside;
	int count;
	int i;
	int j;
	int k;
	int l;
	int m;
	int n;
	int o;
	int p;
	int q;

	if (!g_unk0x00979c8c)
		count = unk0x0c->unk0x00;
	else
		count = unk0x04;
	unk0x70 = b * c * d;
	unk0x44[0] = b;
	unk0x44[1] = c;
	unk0x44[2] = d;
	for (l = 0; l < count; l++) {
		if (a[l].x < minX)
			minX = a[l].x;
		if (a[l].y < minY)
			minY = a[l].y;
		if (a[l].z < minZ)
			minZ = a[l].z;
		if (a[l].x > maxX)
			maxX = a[l].x;
		if (a[l].y > maxY)
			maxY = a[l].y;
		if (a[l].z > maxZ)
			maxZ = a[l].z;
	}
	minX -= 1.0f;
	minY -= 1.0f;
	minZ -= 1.0f;
	maxX += 1.0f;
	maxY += 1.0f;
	maxZ += 1.0f;
	width = (maxX - minX) / b;
	height = (maxY - minY) / c;
	depth = (maxZ - minZ) / d;
	unk0x74 = (class cUnk8620c0**) FUN_0041c028(unk0x70 * sizeof(class cUnk8620c0*), 1, FILE_NAME, 169);
	for (l = 0; l < unk0x70; l++) {
		unk0x74[l] = new (FILE_NAME, 171) cUnk8620c0();
		unk0x74[l]->unk0x24 = unk0x24;
		unk0x74[l]->unk0x6c = (struct Vector3*) FUN_0041c028(8 * sizeof(struct Vector3), 1, FILE_NAME, 173);
		unk0x74[l]->unk0x28 = (struct sUnk008620c0*) FUN_0041c028(unk0x24 * sizeof(struct sUnk008620c0), 1, FILE_NAME, 174);
		for (m = 0; m < unk0x24; m++)
			memset(&unk0x74[l]->unk0x28[m], 0, sizeof(struct sUnk008620c0));
	}

	x = minX;
	for (i = 0; i < b; i++) {
		FUN_0042a870(0);
		y = minY;
		for (j = 0; j < c; j++) {
			z = minZ;
			for (k = 0; k < d; k++) {
				class cUnk8620c0* mesh = unk0x74[(i * c + j) * d + k];
				struct sUnk008620c0* part;

				sprintf(name, "Part_%d_%d_%d.msh", i, j, k);
				mesh->unk0x40 = (char*) FUN_0041c028(strlen(name) + 1, 1, FILE_NAME, 191);
				strcpy(mesh->unk0x40, name);
				mesh->unk0x50[0] = i;
				mesh->unk0x50[1] = j;
				mesh->unk0x50[2] = k;
				SET_BOX(mesh->unk0x6c, x, y, z, x + width, y + height, z + depth);
				z += depth;
				SET_PLANES(planes, mesh->unk0x6c);
				for (o = 0; o < unk0x24; o++) {
					for (m = 0; m < parts[o].unk0x04 / 3; m++) {
						corners[0] = a[parts[o].unk0x10[m * 3] + parts[o].unk0x08];
						corners[1] = a[parts[o].unk0x10[m * 3 + 1] + parts[o].unk0x08];
						corners[2] = a[parts[o].unk0x10[m * 3 + 2] + parts[o].unk0x08];
						switch (FUN_008637d0(planes, corners, &outside)) {
						case 0:
						case 1:
							part = &unk0x74[(i * c + j) * d + k]->unk0x28[o];
							part->unk0x04 += 3;
							break;
						case 2:
							printf("");
							break;
						}
					}
				}
			}
			y += height;
		}
		x += width;
	}

	for (l = 0; l < unk0x70; l++) {
		total = 0;
		for (j = 0; j < unk0x74[l]->unk0x24; j++)
			total += unk0x74[l]->unk0x28[j].unk0x04;
		unk0x74[l]->unk0x14 = (unsigned short*) FUN_0041c028(total * sizeof(unsigned short), 1, FILE_NAME, 249);
		unk0x74[l]->unk0x08 = (D3DVERTEX*) FUN_0041c028(total * sizeof(D3DVERTEX), 1, FILE_NAME, 250);
		unk0x74[l]->unk0x1c = (struct Vector3*) FUN_0041c028(total * sizeof(struct Vector3), 1, FILE_NAME, 251);
		unk0x74[l]->unk0x18 = FUN_0041c028(total * sizeof(struct Vector3), 1, FILE_NAME, 252);
		unk0x74[l]->unk0x68 = (int*) FUN_0041c028(unk0x74[l]->unk0x24 * sizeof(int), 1, FILE_NAME, 253);
		for (j = 0; j < unk0x74[l]->unk0x24; j++) {
			unk0x74[l]->unk0x28[j].unk0x10 = &unk0x74[l]->unk0x14[total];
			total += unk0x74[l]->unk0x28[j].unk0x04;
			unk0x74[l]->unk0x28[j].unk0x04 = 0;
		}
	}

	x = minX;
	for (i = 0; i < b; i++) {
		FUN_0042a870(0);
		y = minY;
		for (j = 0; j < c; j++) {
			z = minZ;
			for (k = 0; k < d; k++) {
				class cUnk8620c0* mesh = unk0x74[(i * c + j) * d + k];
				struct sUnk008620c0* part;

				z += depth;
				SET_PLANES(planes, mesh->unk0x6c);
				count = 0;
				part = mesh->unk0x28;
				for (l = 0; l < unk0x24; l++) {
					part->unk0x10 = &mesh->unk0x14[count];
					part->unk0x08 = mesh->unk0x04;
					for (p = 0; p < parts[l].unk0x04 / 3; p++) {
						corners[0] = a[parts[l].unk0x10[p * 3] + parts[l].unk0x08];
						corners[1] = a[parts[l].unk0x10[p * 3 + 1] + parts[l].unk0x08];
						corners[2] = a[parts[l].unk0x10[p * 3 + 2] + parts[l].unk0x08];
						normals[0] = unk0x1c[parts[l].unk0x10[p * 3] + parts[l].unk0x08];
						normals[1] = unk0x1c[parts[l].unk0x10[p * 3 + 1] + parts[l].unk0x08];
						normals[2] = unk0x1c[parts[l].unk0x10[p * 3 + 2] + parts[l].unk0x08];
						switch (FUN_008637d0(planes, corners, &outside)) {
						case 0:
						case 1:
							for (n = 0; n < 3; n++) {
								mesh->unk0x14[count++] = part->unk0x0c + part->unk0x08;
								mesh->unk0x08[mesh->unk0x04] = corners[n];
								mesh->unk0x1c[mesh->unk0x04] = normals[n];
								part->unk0x0c++;
								mesh->unk0x04++;
								part->unk0x04++;
								mesh->unk0x10++;
							}
							break;
						}
					}
					part++;
				}
			}
			y += height;
		}
		x += width;
	}

	for (l = 0; l < unk0x70; l++) {
		count = 0;
		for (m = 0; m < unk0x74[l]->unk0x24; m++)
			count += unk0x74[l]->unk0x28[m].unk0x04;
	}

	for (q = 0; q < unk0x70; q++) {
		class cUnk8620c0* mesh = unk0x74[q];

		for (i = 0; i < mesh->unk0x24; i++) {
			memcpy(&mesh->unk0x28[i], &unk0x28[i], 4);
			if (mesh->unk0x28[i].unk0x04 % 3)
				DEBUG_BREAK();
			for (n = 0; n < mesh->unk0x28[i].unk0x04; n++) {
				mesh->unk0x28[i].unk0x10[n] -= mesh->unk0x28[i].unk0x08;
				if (mesh->unk0x28[i].unk0x10[n] > 0xffdc)
					DEBUG_BREAK();
			}
		}
	}

	if (!g_unk0x00979c8c) {
		for (q = 0; q < unk0x70; q++) {
			class cUnk8620c0* mesh = unk0x74[q];

			if (mesh->unk0x04)
				mesh->unk0x0c = new (FILE_NAME, 348) cUnk40f790(mesh->unk0x04, mesh->unk0x08, D3DFVF_XYZ | D3DFVF_DIFFUSE | D3DFVF_TEX2);
		}
	}

	for (q = 0; q < unk0x70; q++) {
		class cUnk8620c0* mesh = unk0x74[q];

		minX = 99999.0f;
		minY = 99999.0f;
		minZ = 99999.0f;
		maxX = -99999.0f;
		maxY = -99999.0f;
		maxZ = -99999.0f;
		for (m = 0; m < mesh->unk0x24; m++) {
			for (n = 0; n < mesh->unk0x28[m].unk0x0c; n++) {
				D3DVERTEX* vertex = &mesh->unk0x08[mesh->unk0x28[m].unk0x08 + n];

				if (vertex->x < minX)
					minX = vertex->x;
				if (vertex->x > maxX)
					maxX = vertex->x;
				if (vertex->y < minY)
					minY = vertex->y;
				if (vertex->y > maxY)
					maxY = vertex->y;
				if (vertex->z < minZ)
					minZ = vertex->z;
				if (vertex->z > maxZ)
					maxZ = vertex->z;
			}
		}
		SET_BOX(mesh->unk0x6c, minX, minY, minZ, maxX, maxY, maxZ);
	}
}
