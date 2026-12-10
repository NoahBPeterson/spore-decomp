// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// Herd watering-hole condition (0x00d7b200).
struct Vec3 { float x, y, z; };
struct cHerd { Vec3* GetWateringHolePosition(); };   // 0x00c6bdc0
struct cCreature { cHerd* Get(); };                  // 0x00c04590
struct cLayoutMgr { bool LookupA(cCreature* c, int a, float* out); };   // 0x00af0af0
cLayoutMgr* FUN_00af13b0();                          // 0x00af13b0
extern Vec3 g_169f03c;                               // unset watering hole marker

// @ 0x00d7b200
float FUN_00d7b200(cCreature* self)
{
    Vec3* p = self->Get()->GetWateringHolePosition();
    if (p->x != g_169f03c.x || p->y != g_169f03c.y || p->z != g_169f03c.z) {
        if (FUN_00af13b0()->LookupA(self, 0, 0)) {
            float v = 1.0f;
            return v;
        }
    }
    float z = 0.0f;
    return z;
}
