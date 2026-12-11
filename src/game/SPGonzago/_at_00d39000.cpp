struct cUILayeredObject_s0093_b6c0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void* GetBuffer();  // 0x0093b6c0
};
// Functions near 0x00d39000 whose own source file is not known yet.
typedef unsigned int u32;
typedef unsigned char u8;
struct cWidgetState { u32 m0; u32 mFlags; char pad[0x5c - 8]; u8 mMode; };   // flags +4, mode +0x5c
struct cWidget {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void SetFlag(int b);
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42();
    virtual cWidgetState* GetState();
    virtual void v44(); virtual void v45();
    virtual int Lookup(int id);
};
struct cLayoutBuffer { };          // 0x0093b6c0
struct cAppSub { char pad[0x58]; cLayoutBuffer* mpBuffer; };
struct cApp { char pad[0x68]; cAppSub* mpSub; };
extern cApp* g_169e294;                               // 0x0169e294

// @ 0x00d39000
extern "C" void* FUN_00d39000() throw(...)
{
    cAppSub* sub = g_169e294->mpSub;
    return ((::cUILayeredObject_s0093_b6c0*)sub->mpBuffer)->GetBuffer();
}

void FUN_00d39010(cWidget* w, int flag);
