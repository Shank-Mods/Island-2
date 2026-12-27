// Helper macros for vectors.
#ifndef VECTORMATHS_H
#define VECTORMATHS_H

// Evidence: the order of the loads, and the fld and fstp of plain values, show macros with their values in parentheses (docs/matching.md).
#define SCALE_VECTOR(v, scale) \
	(v).x *= (scale); \
	(v).y *= (scale); \
	(v).z *= (scale)
#define ADD_TO_VECTOR(to, v) \
	(to).x += ((v).x); \
	(to).y += ((v).y); \
	(to).z += ((v).z)

#endif
