// Slice s0077e320: uploads a constant block as shader constants, padding the tail with default vectors.
// Flags: /O2 /MD /Gy /EHsc /GS- /TP /arch:SSE /fp:fast /Isrc/game/include

#include "../s0067cf20/IShaderDevice.h"
#include <intrin.h>

struct ConstBlock {
    char mPad0;
    unsigned char mCount;     // +0x01 number of vectors in mData
    char mPad2[0x2e];
    float mData[4];           // +0x30
};

struct DefaultConsts {
    float* mpData;
    DefaultConsts(int n, const void* pInit); // 0x0077e260
    ~DefaultConsts();                        // 0x013bfda0 (the atexit stub)
};

template <class T>
inline const T& Min(const T& a, const T& b) { return (b < a) ? b : a; }

extern "C" char g_1632c08[]; // default constant vector
extern ConstBlock* g_16f6e0c;
extern IShaderDevice* g_16f89d0;

// @ 0x0077e320
void __cdecl FUN_0077e320(unsigned start, int count, int bVertex)
{
    ConstBlock* blk = g_16f6e0c;
    int have = 0;
    if (blk) {
        have = blk->mCount;
        _ReadWriteBarrier();
        IShaderDevice* dev = g_16f89d0;
        if (count <= have) {
            if (bVertex)
                dev->SetVertexShaderConstantF(start, blk->mData, count);
            else
                dev->SetPixelShaderConstantF(start, blk->mData, count);
            return;
        }
        if (bVertex)
            dev->SetVertexShaderConstantF(start, blk->mData, blk->mCount);
        else
            dev->SetPixelShaderConstantF(start, blk->mData, blk->mCount);
        start += blk->mCount;
    }
    static DefaultConsts sDefaults(16, g_1632c08);
    int remaining = count - have;
    while (remaining > 0) {
        int sixteen = 16;
        int chunk = Min(remaining, sixteen);
        IShaderDevice* dev = g_16f89d0;
        if (bVertex)
            dev->SetVertexShaderConstantF(start, sDefaults.mpData, chunk);
        else
            dev->SetPixelShaderConstantF(start, sDefaults.mpData, chunk);
        remaining -= chunk;
        start += chunk;
    }
}
