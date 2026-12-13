#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
// Functions near 0x00401000 whose own source file is not known yet.

int g_Setting0, g_Setting1, g_Setting2, g_Setting3, g_Setting4, g_Setting5,
    g_Setting6, g_Setting7, g_Setting8, g_Setting9, g_Setting10;

// @ 0x00401000
extern "C" int GetSetting0() throw(...) { return g_Setting0; }

int GetSetting1();

// @ 0x004010A0
int GetSetting10() { return g_Setting10; }

// @ 0x004010B0
extern "C" void SetSetting0(int value) throw(...) { g_Setting0 = value; }

// @ 0x004010C0
extern "C" void SetSetting1(int value) throw(...) { g_Setting1 = value; }

// @ 0x004010D0
extern "C" void SetSetting2(int value) throw(...) { g_Setting2 = value; }

// @ 0x004010E0
extern "C" void SetSetting3(int value) throw(...) { g_Setting3 = value; }

// @ 0x004010F0
extern "C" void SetSetting4(int value) throw(...) { g_Setting4 = value; }

// @ 0x00401100
extern "C" void SetSetting5(int value) throw(...) { g_Setting5 = value; }

// @ 0x00401110
extern "C" void SetSetting6(int value) throw(...) { g_Setting6 = value; }

// @ 0x00401120
extern "C" void SetSetting7(int value) throw(...) { g_Setting7 = value; }

// @ 0x00401130
extern "C" void SetSetting8(int value) throw(...) { g_Setting8 = value; }

// @ 0x00401140
extern "C" void SetSetting9(int value) throw(...) { g_Setting9 = value; }

// @ 0x00401150
extern "C" void SetSetting10(int value) throw(...) { g_Setting10 = value; }

Vector2* Vector2_SetZero(Vector2* v);

// @ 0x004011C0
Vector3* Vector3_SetUnitX(Vector3* v)
{
    v->x = 1.0f;
    v->y = 0.0f;
    v->z = 0.0f;
    return v;
}
