// Functions near 0x00473500 whose own source file is not known yet.
extern "C" void __cdecl UninitCopy12_00475ef0(...) throw(...);
struct C_00475fa0 { int FUN_00475fa0(unsigned int, unsigned int, unsigned int); };
void __cdecl operator delete[](void* p);  // 0x00f47380
struct S3 { int m0; int m1; int m2; };

struct Vec20B {
    Vec20B& operator=(const Vec20B& src);
    void Assign(const Vec20B& src);          // alt spelling used by SPPlanetModel
};
struct S_00b969a0 { S_00b969a0& operator=(const S_00b969a0& src); };
struct Vector3Vector { Vector3Vector& operator=(const Vector3Vector& src); };
namespace rw { namespace math { namespace fpu { template <class T, int K> class Vector3Template; } } }
template <class T, int K> struct SkinVecK { SkinVecK& operator=(const SkinVecK& src); };
// @ 0x00473500
Vec20B& Vec20B::operator=(const Vec20B& src)
{
    int v_l64_r;
    int v_l60_g;
    int v_l56_j;
    int dead_0_15[9];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l70_i;
    unsigned char v_l69_k;
    int v_l68;
    int v_l76_r;
    unsigned char v_l71;
    int v_l84_m;
    int v_l80;
    int v_l92_c;
    int v_l88;
    int v_l152_13;
    int v_l148_20;
    unsigned char v_l143_10;
    unsigned char v_l142;
    unsigned char v_l141_33;
    int dead_1[12];
    int v_l168_20;
    int v_l164_60;
    int v_l160_c;
    int v_l156;
    if ((const void*)&src != (const void*)this) {
        v_l8 = (int)(int)((int)((int)*(int*)((const char*)&src + 4) - (int)*(int*)(const char*)&src) / 12);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)(int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 12)) {
            v_l12_40 = (int)((C_00475fa0*)(int)this)->FUN_00475fa0((unsigned int)v_l8, (unsigned int)(int)*(int*)(const char*)&src, (unsigned int)(int)*(int*)((const char*)&src + 4));
            v_l56_j = (int)(int)*(int*)(char*)(int)this;
            for (; (unsigned int)v_l56_j < (unsigned int)*(int*)((char*)(int)this + 4); v_l56_j = v_l56_j + 12) {
            }
            v_l68 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 12);
            v_l64_r = (int)(int)*(int*)(char*)(int)this;
            if (v_l64_r != 0) {
                if ((int)*(int*)((char*)v_l64_r - 4) != 0) {
                    v_l60_g = v_l64_r;
                    operator delete[]((void*)v_l60_g);
                }
            }
            *(int*)(char*)(int)this = v_l12_40;
            *(int*)((char*)(int)this + 8) = (int)(int)(v_l8 * 12 + (int)*(int*)(char*)(int)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 12)) {
                v_l92_c = (int)(int)*(int*)(char*)(int)this;
                v_l88 = (int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 12) * 12) + (int)*(int*)(const char*)&src);
                v_l84_m = (int)(int)*(int*)(const char*)&src;
                v_l70_i = (unsigned char)0;
                v_l69_k = (unsigned char)0;
                v_l71 = (unsigned char)0;
                v_l80 = v_l92_c;
                v_l76_r = v_l84_m;
                for (; v_l76_r != v_l88; v_l80 = v_l80 + 12, v_l76_r = v_l76_r + 12) {
                    *(S3*)v_l80 = *(S3*)v_l76_r;
                }
                UninitCopy12_00475ef0((unsigned int)(int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 12) * 12) + (int)*(int*)(const char*)&src), (unsigned int)(int)*(int*)((const char*)&src + 4), (unsigned int)(int)*(int*)((char*)(int)this + 4));
            } else {
                v_l164_60 = (int)(int)*(int*)(char*)(int)this;
                v_l160_c = (int)(int)*(int*)((const char*)&src + 4);
                v_l156 = (int)(int)*(int*)(const char*)&src;
                v_l142 = (unsigned char)0;
                v_l141_33 = (unsigned char)0;
                v_l143_10 = (unsigned char)0;
                v_l152_13 = v_l164_60;
                v_l148_20 = v_l156;
                for (; v_l148_20 != v_l160_c; v_l152_13 = v_l152_13 + 12, v_l148_20 = v_l148_20 + 12) {
                    *(S3*)v_l152_13 = *(S3*)v_l148_20;
                }
                v_l16_i = v_l152_13;
                v_l168_20 = v_l16_i;
                for (; (unsigned int)v_l168_20 < (unsigned int)*(int*)((char*)(int)this + 4); v_l168_20 = v_l168_20 + 12) {
                }
            }
        }
        *(int*)((char*)(int)this + 4) = (int)(int)(v_l8 * 12 + (int)*(int*)(char*)(int)this);
    }
    return *this;
}

void Vec20B::Assign(const Vec20B& src) { operator=(src); }

S_00b969a0& S_00b969a0::operator=(const S_00b969a0& src)
{
    *(Vec20B*)this = *(const Vec20B*)&src;
    return *this;
}

Vector3Vector& Vector3Vector::operator=(const Vector3Vector& src)
{
    *(Vec20B*)this = *(const Vec20B*)&src;
    return *this;
}

template <>
SkinVecK<rw::math::fpu::Vector3Template<float, 0>, 0>&
SkinVecK<rw::math::fpu::Vector3Template<float, 0>, 0>::operator=(const SkinVecK& src)
{
    *(Vec20B*)this = *(const Vec20B*)&src;
    return *this;
}
