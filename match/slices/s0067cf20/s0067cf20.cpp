// Slice s0067cf20: uploads a 4x4 matrix (the current one, when set) as shader constants.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct Vec4f {
    float x, y, z, w;
    Vec4f& operator=(const Vec4f& o)
    {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
        return *this;
    }
};
struct Mat4f { Vec4f r[4]; };

struct IDirect3DDevice9 {
    // the COM interface is stdcall; only the two used slots are named
    virtual void __stdcall pad0() = 0;
};

struct IShaderDevice {
    virtual void __stdcall s00() = 0; virtual void __stdcall s01() = 0; virtual void __stdcall s02() = 0;
    virtual void __stdcall s03() = 0; virtual void __stdcall s04() = 0; virtual void __stdcall s05() = 0;
    virtual void __stdcall s06() = 0; virtual void __stdcall s07() = 0; virtual void __stdcall s08() = 0;
    virtual void __stdcall s09() = 0; virtual void __stdcall s10() = 0; virtual void __stdcall s11() = 0;
    virtual void __stdcall s12() = 0; virtual void __stdcall s13() = 0; virtual void __stdcall s14() = 0;
    virtual void __stdcall s15() = 0; virtual void __stdcall s16() = 0; virtual void __stdcall s17() = 0;
    virtual void __stdcall s18() = 0; virtual void __stdcall s19() = 0; virtual void __stdcall s20() = 0;
    virtual void __stdcall s21() = 0; virtual void __stdcall s22() = 0; virtual void __stdcall s23() = 0;
    virtual void __stdcall s24() = 0; virtual void __stdcall s25() = 0; virtual void __stdcall s26() = 0;
    virtual void __stdcall s27() = 0; virtual void __stdcall s28() = 0; virtual void __stdcall s29() = 0;
    virtual void __stdcall s30() = 0; virtual void __stdcall s31() = 0; virtual void __stdcall s32() = 0;
    virtual void __stdcall s33() = 0; virtual void __stdcall s34() = 0; virtual void __stdcall s35() = 0;
    virtual void __stdcall s36() = 0; virtual void __stdcall s37() = 0; virtual void __stdcall s38() = 0;
    virtual void __stdcall s39() = 0; virtual void __stdcall s40() = 0; virtual void __stdcall s41() = 0;
    virtual void __stdcall s42() = 0; virtual void __stdcall s43() = 0; virtual void __stdcall s44() = 0;
    virtual void __stdcall s45() = 0; virtual void __stdcall s46() = 0; virtual void __stdcall s47() = 0;
    virtual void __stdcall s48() = 0; virtual void __stdcall s49() = 0; virtual void __stdcall s50() = 0;
    virtual void __stdcall s51() = 0; virtual void __stdcall s52() = 0; virtual void __stdcall s53() = 0;
    virtual void __stdcall s54() = 0; virtual void __stdcall s55() = 0; virtual void __stdcall s56() = 0;
    virtual void __stdcall s57() = 0; virtual void __stdcall s58() = 0; virtual void __stdcall s59() = 0;
    virtual void __stdcall s60() = 0; virtual void __stdcall s61() = 0; virtual void __stdcall s62() = 0;
    virtual void __stdcall s63() = 0; virtual void __stdcall s64() = 0; virtual void __stdcall s65() = 0;
    virtual void __stdcall s66() = 0; virtual void __stdcall s67() = 0; virtual void __stdcall s68() = 0;
    virtual void __stdcall s69() = 0; virtual void __stdcall s70() = 0; virtual void __stdcall s71() = 0;
    virtual void __stdcall s72() = 0; virtual void __stdcall s73() = 0; virtual void __stdcall s74() = 0;
    virtual void __stdcall s75() = 0; virtual void __stdcall s76() = 0; virtual void __stdcall s77() = 0;
    virtual void __stdcall s78() = 0; virtual void __stdcall s79() = 0; virtual void __stdcall s80() = 0;
    virtual void __stdcall s81() = 0; virtual void __stdcall s82() = 0; virtual void __stdcall s83() = 0;
    virtual void __stdcall s84() = 0; virtual void __stdcall s85() = 0; virtual void __stdcall s86() = 0;
    virtual void __stdcall s87() = 0; virtual void __stdcall s88() = 0; virtual void __stdcall s89() = 0;
    virtual void __stdcall s90() = 0; virtual void __stdcall s91() = 0; virtual void __stdcall s92() = 0;
    virtual void __stdcall s93() = 0;
    virtual long __stdcall SetVertexShaderConstantF(unsigned start, const float* pData, unsigned count) = 0; // slot 94, +0x178
    virtual void __stdcall s95() = 0; virtual void __stdcall s96() = 0; virtual void __stdcall s97() = 0;
    virtual void __stdcall s98() = 0; virtual void __stdcall s99() = 0; virtual void __stdcall s100() = 0;
    virtual void __stdcall s101() = 0; virtual void __stdcall s102() = 0; virtual void __stdcall s103() = 0;
    virtual void __stdcall s104() = 0; virtual void __stdcall s105() = 0; virtual void __stdcall s106() = 0;
    virtual void __stdcall s107() = 0; virtual void __stdcall s108() = 0;
    virtual long __stdcall SetPixelShaderConstantF(unsigned start, const float* pData, unsigned count) = 0; // slot 109, +0x1b4
};

extern "C" const Mat4f* g_16f6eac;   // current matrix, may be null
extern "C" IShaderDevice** g_16f89d0; // device slot

// @ 0x0067cf20
void __cdecl FUN_0067cf20(unsigned startRegister, int unused, int bVertex)
{
    Mat4f m;
    const Mat4f* src = g_16f6eac;
    if (src) {
        m.r[0] = src->r[0];
        m.r[1] = src->r[1];
        m.r[2] = src->r[2];
        m.r[3] = src->r[3];
    }
    IShaderDevice* dev = *g_16f89d0;
    if (bVertex)
        dev->SetVertexShaderConstantF(startRegister, &m.r[0].x, 4);
    else
        dev->SetPixelShaderConstantF(startRegister, &m.r[0].x, 4);
}
