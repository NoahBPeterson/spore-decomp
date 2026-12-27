// cl 15.00.  /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
namespace SP {
int AddTwo(int);                                                      // 0x005efd70
namespace EditorUtils { float GetExactSkinRadiusFromVertebra(float); }  // 0x004a5b70
}

class cSpine {                          // the members MakeVertKey reads (SPEditorSpine.cpp)
public:
    unsigned int MakeVertKey(float a, int b);
    char pad0[0x34];
    int mInt34;                         // +0x34
    char pad38[0x74 - 0x38];
    int mInt74;                         // +0x74
    char pad78[0x11c - 0x78];
    float mFloat11c;                    // +0x11c
};

// @ 0x005cdb30
unsigned int cSpine::MakeVertKey(float a, int b)
{
    int key = SP::AddTwo(b);
    float radius = SP::EditorUtils::GetExactSkinRadiusFromVertebra(a);
    float length = mFloat11c;
    float scaledRadius = radius * -0.5f;
    float doubled = length * 2.0f;
    float quarter = doubled * 0.25f;
    float span = quarter + length;
    int scaled = (int)(scaledRadius / span);
    return ((mInt74 - scaled) << 10 | ((mInt34 << 11) | key) << 5) | 2;
}
