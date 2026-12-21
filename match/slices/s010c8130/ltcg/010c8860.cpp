// Link-time stubs for hkMeshShape's AABB vertex helper 0x010c8860 (tools/matching/ltcg.py): Havok was built with /GL +
// link /LTCG. hkMeshShape::getAabb keeps the standard convention, so it is exported; only it calls the static helper,
// so link /LTCG passes the vertex in ecx, the scaling in eax and the AABB in esi. Not a decompilation.
#pragma comment(linker, "/EXPORT:?getAabb@hkMeshShape@@UBEXABVhkTransform@@MAAVhkAabb@@@Z")
