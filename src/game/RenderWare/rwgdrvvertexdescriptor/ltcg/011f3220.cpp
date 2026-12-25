// Link-time facts for VertexDescriptor::Unlock 0x011f3220 (tools/matching/ltcg.py): the RW4 core was built with /GL +
// link /LTCG. rwg_D3D9FindBestDeclType (0x011f3070) is only called from /GL code, so link /LTCG passes its argument in
// eax; the functions below keep the standard calling convention, as in the original. DevCapsManager_GetD3DCAPS9 stays
// undefined here: the caller then treats every scratch register as changed, as the original does.
#pragma comment(linker, "/EXPORT:?FUN_011f3220@@YIHH@Z")
#pragma comment(linker, "/EXPORT:?Destroy@VertexDescriptor_s011f21a0@@SAXPAU1@@Z")
#pragma comment(linker, "/EXPORT:?Create@VertexDescriptor_s011f21a0@@SAHPAU1@@Z")
#pragma comment(linker, "/EXPORT:?ElementHashFunction@VertexDescriptor_s011f21a0@@SAIEE@Z")
