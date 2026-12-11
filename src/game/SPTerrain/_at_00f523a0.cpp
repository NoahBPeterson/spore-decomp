// Functions near 0x00f523a0 whose own source file is not known yet.
#include <math.h>
#include <intrin.h>
typedef unsigned int u32;

struct EmitColourEntry { const char* m_name; void* m_value; };
extern EmitColourEntry g_mapEmitColour[];

// @ 0x00f52b70
void FUN_00f52b70(int index, const char* name)
{
    g_mapEmitColour[index].m_name = name;
}

struct cLocalInputState {
    u32 OnMouseWheel(int a, float b, float c, int d);
};

namespace EA { namespace ArgScript {
struct cArguments {
    const char** OptionArguments(const char* name, int* count, int min, int max);
    const char** OptionArguments(const char* name, int min);
    bool HasFlag(const char* name);
};
}}

struct cIArgEvaluator {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37();
    virtual float EvalFloat(const char* s);             // vtable 0x98
    virtual void v39();
    virtual unsigned short EvalUShort(const char* s);   // vtable 0xa0
};

namespace SP {
    struct cMessageServer {
        virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
        virtual void Send(unsigned key, void* message, int flags);   // vtable +0x14
    };
    cMessageServer* MessageServer();                                 // 0x0067dcc0
}

struct cViewer {
    void SetBasis(void* xform);      // 0x007c4d00
    void FUN_007c4ba0(float v);      // 0x007c4ba0
    void FUN_007c4bc0(float v);      // 0x007c4bc0
};

