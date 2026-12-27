// The inline assembly of the original, for the functions in reccmp/asm-functions.csv only; tools/audit_source.py checks that.
// Evidence, for each: the operands go through memory although the values are in registers, and the same sequence comes back in
// several functions, also in files that are compiled without optimisation. The exe names none of the macros.
#ifndef ASSEMBLY_H
#define ASSEMBLY_H

// clang-format off

// The products of the vector at esi and the upper three rows of the matrix at edx. They stay on the stack: z, y, x from the top.
#define ASM_MULTIPLY(x, y, z) \
	__asm fld dword ptr [esi + x] \
	__asm fmul dword ptr [edx] \
	__asm fld dword ptr [esi + x] \
	__asm fmul dword ptr [edx + 4] \
	__asm fld dword ptr [esi + x] \
	__asm fmul dword ptr [edx + 8] \
	__asm fld dword ptr [esi + y] \
	__asm fmul dword ptr [edx + 16] \
	__asm fld dword ptr [esi + y] \
	__asm fmul dword ptr [edx + 20] \
	__asm fld dword ptr [esi + y] \
	__asm fmul dword ptr [edx + 24] \
	__asm fxch st(2) \
	__asm faddp st(5), st \
	__asm fxch st(1) \
	__asm faddp st(2), st \
	__asm faddp st(2), st \
	__asm fld dword ptr [esi + z] \
	__asm fmul dword ptr [edx + 32] \
	__asm fld dword ptr [esi + z] \
	__asm fmul dword ptr [edx + 36] \
	__asm fld dword ptr [esi + z] \
	__asm fmul dword ptr [edx + 40] \
	__asm fxch st(2) \
	__asm faddp st(5), st \
	__asm fxch st(1) \
	__asm faddp st(2), st \
	__asm faddp st(2), st

// Adds three numbers to those products and stores them at edi. The order is that of the pipeline of a Pentium.
#define ASM_ADD_AND_STORE(ax, ay, az, x, y, z) \
	__asm fadd az \
	__asm fxch st(1) \
	__asm fadd ay \
	__asm fxch st(2) \
	__asm fadd ax \
	__asm fxch st(1) \
	__asm fstp dword ptr [edi + z] \
	__asm fstp dword ptr [edi + x] \
	__asm fstp dword ptr [edi + y]

#define ASM_STORE(x, y, z) \
	__asm fstp dword ptr [edi + z] \
	__asm fstp dword ptr [edi + y] \
	__asm fstp dword ptr [edi + x]

// A point times a matrix. All three are pointers in variables.
#define TRANSFORM_POINT(to, matrix, from) \
	__asm { \
		__asm mov esi, from \
		__asm mov edi, to \
		__asm mov edx, matrix \
		ASM_MULTIPLY(0, 4, 8) \
		ASM_ADD_AND_STORE(dword ptr [edx + 48], dword ptr [edx + 52], dword ptr [edx + 56], 0, 4, 8) \
	}

// A direction times a matrix: without its position.
#define TRANSFORM_DIRECTION(to, matrix, from) \
	__asm { \
		__asm mov esi, from \
		__asm mov edi, to \
		__asm mov edx, matrix \
		ASM_MULTIPLY(0, 4, 8) \
		ASM_STORE(0, 4, 8) \
	}

// Three floats times a scale, rounded to integers.
#define SCALE_COLOR(scale, r, g, b, ir, ig, ib) \
	__asm { \
		__asm fld scale \
		__asm fld r \
		__asm fmul st, st(1) \
		__asm fistp ir \
		__asm fld g \
		__asm fmul st, st(1) \
		__asm fistp ig \
		__asm fld b \
		__asm fmul st, st(1) \
		__asm fistp ib \
		__asm fstp scale \
	}

// The same with two colours in one block.
#define SCALE_COLOR_AND_HIGHLIGHT(scale, r, g, b, ir, ig, ib, r2, g2, b2, ir2, ig2, ib2) \
	__asm { \
		__asm fld scale \
		__asm fld r \
		__asm fmul st, st(1) \
		__asm fistp ir \
		__asm fld g \
		__asm fmul st, st(1) \
		__asm fistp ig \
		__asm fld b \
		__asm fmul st, st(1) \
		__asm fistp ib \
		__asm fld r2 \
		__asm fmul st, st(1) \
		__asm fistp ir2 \
		__asm fld g2 \
		__asm fmul st, st(1) \
		__asm fistp ig2 \
		__asm fld b2 \
		__asm fmul st, st(1) \
		__asm fistp ib2 \
		__asm fstp scale \
	}

// A number of four bytes, float or not, from a place in a vertex, and back.
// Evidence: only with a block around the first the stack slots agree in FUN_008620c0 and FUN_008621d0, and only without one around the second in
// FUN_00865370.
#define READ_NUMBER(value, vertex, offset) \
	{ \
		__asm { \
			__asm push edx \
			__asm push eax \
			__asm mov edx, vertex \
			__asm add edx, offset \
			__asm mov eax, [edx] \
			__asm mov value, eax \
			__asm pop eax \
			__asm pop edx \
		} \
	}
#define WRITE_NUMBER(vertex, offset, value) \
	__asm { \
		__asm push edx \
		__asm push eax \
		__asm mov edx, vertex \
		__asm add edx, offset \
		__asm mov eax, value \
		__asm mov [edx], eax \
		__asm pop eax \
		__asm pop edx \
	}

// clang-format on

#endif
