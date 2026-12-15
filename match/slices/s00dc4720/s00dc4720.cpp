#include "game/types.h"

struct Vec3_00dc4720 {
    float x, y, z;
};

class cPlanetModel_00dc4720 {
public:
    Vec3_00dc4720 MakeRandomWorldPosition(const Vec3_00dc4720& center, float a, float b) const;
    Vec3_00dc4720 SnapToSurface(const Vec3_00dc4720& pos) const;
};

cPlanetModel_00dc4720* PlanetModel_00dc4720();

struct Obj_00dc4720 {
    bool Test(Vec3_00dc4720* pos);
};

// @ 0x00dc4720
bool FUN_00dc4720(Obj_00dc4720* obj, Vec3_00dc4720 center, Vec3_00dc4720* out, float a, float b)
{
    for (int i = 5; i != 0; --i) {
        *out = PlanetModel_00dc4720()->MakeRandomWorldPosition(center, a, b);
        *out = PlanetModel_00dc4720()->SnapToSurface(*out);
        if (obj->Test(out))
            return true;
    }
    return false;
}
