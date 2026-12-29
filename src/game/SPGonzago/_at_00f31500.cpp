#include "types.h"
#include "SP/GonzagoSystems.h"

namespace SP {
class cPropertyList;
bool GetPropertyAsFloatArray(const cPropertyList* list, uint32_t id, int* count, float** values);
}
struct TerrainMgr { int Fn1(int id, bool flag); };
struct AutoRefVector { void Resize4F(unsigned int n); };

extern "C" unsigned char g_01654c10[];

struct FloatVector_s00f31500 {
    float* mpBegin;
    float* mpEnd;

    int Load();
};

struct TuningValues_s00f31500 {
    char pad00[0x10];
    FloatVector_s00f31500 mValues;  // +0x10

    float GetValue(int unused, unsigned int index);};

// Fills the vector from the terrain sphere's property list on first use; returns its size.
__forceinline int FloatVector_s00f31500::Load()
{
    if (mpBegin == mpEnd) {
        const SP::cPropertyList* list = (const SP::cPropertyList*)
            ((TerrainMgr*)SP::GameModeManager())->Fn1((int)g_01654c10, false);
        if (list) {
            int count = 0;
            float* values = 0;
            if (SP::GetPropertyAsFloatArray(list, 0xc0b3b39a, &count, &values)) {
                ((AutoRefVector*)this)->Resize4F(count);
                for (int i = 0; i < count; ++i)
                    mpBegin[i] = values[i];
            }
        }
    }
    return mpEnd - mpBegin;
}

// @ 0x00f31500
float TuningValues_s00f31500::GetValue(int unused, unsigned int index)
{
    if (index < (unsigned int)mValues.Load())
        return mValues.mpBegin[index];
    return 1.0f;
}
