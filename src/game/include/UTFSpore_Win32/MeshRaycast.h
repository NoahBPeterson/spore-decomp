// A mesh's ray cast (0x0050bd90, UTFSpore_Win32/_at_00500000.cpp).
#pragma once

struct MeshRaycast {
    // Casts the ray against the mesh.  Any of the results may be left out: the triangle hit, how far away it is, where in the triangle,
    // and the position and normal there.
    bool Cast(const void* pOrigin, const void* pDirection, bool twoSided, unsigned int* pTriangle, float* pDistance, void* pCoordinates, void* pPosition, void* pNormal);
};
