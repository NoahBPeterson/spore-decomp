// Functions near 0x0043f4d0 whose own source file is not known yet.
namespace SP { struct cSPEditorBlock_s0043_e3f0 { float F_43f250(); }; }  // defined in SPBake/SPEditorBlock.cpp
template<class T> __forceinline bool il2c_nz(T v) { return v != 0; }
template<class T> __forceinline T il2c_k(T v) { return v; }

namespace SP { struct cSPEditorBlock_s0057_44b0 { float GetPartScaleFactor(); }; }  // defined in SPEditors/SPAppModeEditorBase.cpp
// @ 0x0043f4d0
float SP::cSPEditorBlock_s0057_44b0::GetPartScaleFactor()
{
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l29;
    int v_l36;
    int v_l40;
    v_l12_40 = 0;
    v_l16_i = (int)this + 832;
    v_l8 = (int)(int)((int)((int)*(int*)((char*)v_l16_i + 4) - (int)*(int*)(char*)v_l16_i) >> 2);
    for (; v_l12_40 < v_l8; v_l12_40 = v_l12_40 + 1) {
        v_l20_q = (int)(int)((int)*(int*)((char*)(int)this + 832) + (v_l12_40 << 2));
        v_l24 = (int)(int)*(int*)(char*)v_l20_q;
        if (il2c_k((unsigned int)31) < (unsigned int)60) {
            v_l28_g = (int)(int)*(int*)((char*)v_l24 + (int)(il2c_k((unsigned int)31) >> 5) * 4 + 3528);
            v_l29 = (unsigned char)(unsigned char)(unsigned char)il2c_nz((int)(int)((int)(1 << (int)(unsigned int)(il2c_k((unsigned int)31) % (unsigned int)32)) & v_l28_g));
        } else {
            v_l29 = (unsigned char)0;
        }
        if ((int)v_l29 != 0) {
            v_l36 = (int)(int)((int)*(int*)((char*)(int)this + 832) + (v_l12_40 << 2));
            v_l40 = (int)(int)*(int*)(char*)v_l36;
            return (float)(float)((SP::cSPEditorBlock_s0043_e3f0*)v_l40)->F_43f250();
        }
    }
    return (float)(float)1;
}
