// @ 0x00e0cea0
// Point on the planet's horizon seen from the camera (cdecl, sret in a0).
struct V3 { float x, y, z; };
struct M3 { float m[9]; };
struct V2 { float x, y; };

struct C_0041cb40 { void FUN_0041cb40(const M3& src); };

extern "C" int   FUN_00b5b800();
extern "C" char  g_1654c05[];
extern "C" char  g_1654c04[];
extern "C" const float g_1471064;
extern "C" void  FUN_00e0b2c0(V3* out, void* source, const V2* range, const V3* pos, float param);
extern "C" M3*   FUN_00453b20(M3* out, const V3* axis, float angle);

V3* __cdecl FUN_00e0cea0(V3* out, void* source, const V2* range, const V3* pos, const V3* dir, float param)
{
    int mode = FUN_00b5b800();
    if (mode != (int)g_1654c05 && mode != (int)g_1654c04) {
        FUN_00e0b2c0(out, source, range, pos, param);
        return out;
    }
    float ang = range->y * param;
    ang = ang - param * g_1471064;
    ang = -ang;
    float h = range->x * param;
    float twist = h + h - param;
    V3 v;
    M3 tmp1;
    {
        V3 axis;
        axis.x = pos->y * dir->z - pos->z * dir->y;
        axis.y = dir->x * pos->z - pos->x * dir->z;
        axis.z = pos->x * dir->y - dir->x * pos->y;
        M3 r1;
        ((C_0041cb40*)&r1)->FUN_0041cb40(*FUN_00453b20(&tmp1, &axis, ang));
        v.x = pos->y * r1.m[3] + pos->z * r1.m[6] + pos->x * r1.m[0];
        v.y = pos->y * r1.m[4] + pos->z * r1.m[7] + pos->x * r1.m[1];
        v.z = pos->y * r1.m[5] + pos->z * r1.m[8] + pos->x * r1.m[2];
    }
    {
        M3 r2;
        ((C_0041cb40*)&r2)->FUN_0041cb40(*FUN_00453b20(&tmp1, dir, twist));
        out->x = r2.m[6] * v.z + r2.m[0] * v.x + r2.m[3] * v.y;
        out->y = r2.m[7] * v.z + r2.m[1] * v.x + r2.m[4] * v.y;
        out->z = r2.m[8] * v.z + r2.m[2] * v.x + r2.m[5] * v.y;
    }
    return out;
}
