// Link-time stubs for cTutorialQuery::Query 0x00f004f0 (tools/matching/ltcg.py): the editors are built with /GL +
// link /LTCG.  Query is a virtual (reached through the vtable, standard convention), so it is exported.
// FUN_00efc930 (0x00efc930) is a static helper of the same unit reached only from /GL code: it keeps its out
// pointer in esi across its calls (SP::App, the camera, the pick), so link /LTCG passes it there.  The stub keeps
// that shape: calls, then three stores through the pointer, then a test that returns in al.
#pragma comment(linker, "/EXPORT:?Query@cTutorialQuery@@QAEXXZ")

struct Vec3 { float x, y, z; };
struct PickSrc { virtual void v00(); virtual float* Pick(float* a, float* b); };
PickSrc* __cdecl FUN_0067dd10_app();
PickSrc* __cdecl FUN_00b3d350_cam();

__declspec(noinline) bool FUN_00efc930(Vec3* out)
{
    float a[3], b[6];
    FUN_0067dd10_app();
    PickSrc* cam = FUN_00b3d350_cam();
    float* p = cam->Pick(a, b);
    out->x = p[0];
    out->y = p[1];
    out->z = p[2];
    return out->x != 1.0f || out->y != 2.0f || out->z != 3.0f;
}

PickSrc* __cdecl FUN_0067dd10_app() { return 0; }
PickSrc* __cdecl FUN_00b3d350_cam() { static PickSrc* p; return p; }
