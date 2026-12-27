#include <stdio.h>

#include "BrickRead.h"
#include "Bricks.h"
#include "PCDBG_File.h"
#include "SDFile.h"
#include "SDMem2.h"
#include "unk0042a870.h"

#define FILE_NAME "C:\\projects\\LegoIsland2\\ms\\FX_Bricks\\c_src\\BrickRead.c"

// A point as the file has it in a VRTL chunk.
struct sUnk00432aa0Vrtl {
	struct Vector3 unk0x00; // the point
	struct Vector3 unk0x0c; // the normal
	char unk0x18[20];
};

// A point as the file has it in a VERT chunk. The normals follow after all points.
struct sUnk00432aa0Vert {
	struct Vector3 unk0x00;
	char unk0x0c[20];
};

// A group of triangles of a GRPL chunk.
struct sUnk00432aa0Grpl {
	int unk0x00;
	int unk0x04; // the number of indices
	int unk0x08; // what is added to them
	int unk0x0c;
	int unk0x10; // the first index
};

// Skips the rest of a chunk that starts with the number of its items.
#define SKIP_ITEMS(size) \
	FUN_0041d640(&count, 1, 4, fp); \
	FUN_0041d994(fp, count * (size), SEEK_CUR)

// Reads the mesh of one level of detail. Returns 0 if there is no such file.
// Unproven: the loop with number, and the pointer to a group inside the inner loop.
// FUNCTION: ISLAND2 0x00432aa0
char FUN_00432aa0(struct sUnk0042f2b0* a, int b, char* name)
{
	struct sUnk00432aa0Vrtl* vertices = 0;
	struct sUnk00432aa0Grpl* groups = 0;
	int numGroups = 0;
	struct sUnk00432aa0Grpl* group;
	struct sUnk00432aa0Vert* points;
	struct Vector3* normals;
	FILE* fp;
	int count;
	int number;
	int chunk;
	int i;
	int j;
	char message[256];

	fp = FUN_0041db33(name, "rb", FILE_NAME, 22);
	if (!fp) {
		a->unk0x18[b] = 0;
		return 0;
	}
	FUN_0042a870(5);
	do {
		number = FUN_0041d640(&chunk, 1, 4, fp);
		if (number) {
			switch (chunk) {
			case 'BIMC':
				FUN_0041d994(fp, 108, SEEK_CUR);
				break;
			case 'MOTG':
				SKIP_ITEMS(4);
				break;
			case 'LTRV':
				FUN_0041d640(&count, 1, 4, fp);
				a->unk0x2a[b] = count;
				a->unk0x00[b] = (struct Vector3*) FUN_0041c028(count * sizeof(struct Vector3), 1, FILE_NAME, 82);
				a->unk0x0c[b] = (struct Vector3*) FUN_0041c028(count * sizeof(struct Vector3), 1, FILE_NAME, 83);
				vertices = (struct sUnk00432aa0Vrtl*) FUN_0041c028(count * sizeof(struct sUnk00432aa0Vrtl), 1, FILE_NAME, 84);
				FUN_0041d640(vertices, sizeof(struct sUnk00432aa0Vrtl), count, fp);
				for (i = 0; i < count; i++) {
					a->unk0x00[b][i].x = vertices[i].unk0x00.x;
					a->unk0x00[b][i].y = vertices[i].unk0x00.y;
					a->unk0x00[b][i].z = vertices[i].unk0x00.z;
					a->unk0x0c[b][i].x = vertices[i].unk0x0c.x;
					a->unk0x0c[b][i].y = vertices[i].unk0x0c.y;
					a->unk0x0c[b][i].z = vertices[i].unk0x0c.z;
				}
				break;
			case 'TREV':
				FUN_0041d640(&count, 1, 4, fp);
				a->unk0x2a[b] = count;
				points = (struct sUnk00432aa0Vert*) FUN_0041c028(count * sizeof(struct sUnk00432aa0Vert), 1, FILE_NAME, 102);
				normals = (struct Vector3*) FUN_0041c028(count * sizeof(struct Vector3), 1, FILE_NAME, 103);
				FUN_0041d640(points, sizeof(struct sUnk00432aa0Vert), count, fp);
				FUN_0041d640(normals, sizeof(struct Vector3), count, fp);
				a->unk0x00[b] = (struct Vector3*) FUN_0041c028(count * sizeof(struct Vector3), 1, FILE_NAME, 106);
				a->unk0x0c[b] = (struct Vector3*) FUN_0041c028(count * sizeof(struct Vector3), 1, FILE_NAME, 107);
				for (i = 0; i < count; i++) {
					a->unk0x00[b][i].x = points[i].unk0x00.x;
					a->unk0x00[b][i].y = points[i].unk0x00.y;
					a->unk0x00[b][i].z = points[i].unk0x00.z;
					a->unk0x0c[b][i].x = normals[i].x;
					a->unk0x0c[b][i].y = normals[i].y;
					a->unk0x0c[b][i].z = normals[i].z;
				}
				FUN_0041c050(points);
				FUN_0041c050(normals);
				break;
			case 'LDNI':
				FUN_0041d640(&count, 1, 4, fp);
				a->unk0x30[b] = count;
				a->unk0x18[b] = (unsigned short*) FUN_0041c028(count * sizeof(unsigned short), 1, FILE_NAME, 125);
				FUN_0041d640(a->unk0x18[b], sizeof(unsigned short), count, fp);
				for (i = 0; i < count; i++) {
					if (a->unk0x18[b][i] >= count)
						sprintf(message, "%s has invalid index value", name);
				}
				break;
			case 'LPRG':
				FUN_0041d640(&count, 1, 4, fp);
				numGroups = count;
				groups = (struct sUnk00432aa0Grpl*) FUN_0041c028(count * sizeof(struct sUnk00432aa0Grpl), 1, FILE_NAME, 139);
				FUN_0041d640(groups, sizeof(struct sUnk00432aa0Grpl), count, fp);
				break;
			case 'STRV':
				SKIP_ITEMS(32);
				break;
			case 'LTAM':
				SKIP_ITEMS(64);
				break;
			case 'LTRE':
				SKIP_ITEMS(44);
				break;
			case 'LWVA':
				SKIP_ITEMS(24);
				break;
			case '2WVA':
				SKIP_ITEMS(24);
				break;
			case 'LWVS':
				SKIP_ITEMS(8);
				break;
			case '2WVS':
				SKIP_ITEMS(8);
				break;
			case 'TESV':
				FUN_0041d994(fp, 32, SEEK_CUR);
				SKIP_ITEMS(4);
				break;
			}
		}
	} while (number);
	FUN_0041dbd9(fp, FILE_NAME, 163);
	for (i = 0; i < numGroups; i++) {
		for (j = 0; j < groups[i].unk0x04; j++) {
			group = &groups[i];
			a->unk0x18[b][group->unk0x10 + j] += group->unk0x08;
		}
	}
	if (vertices)
		FUN_0041c050(vertices);
	if (groups)
		FUN_0041c050(groups);
	return 1;
}
