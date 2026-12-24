// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
struct RefObj {
    virtual int v0() = 0;
    virtual int v1() = 0;
    virtual int v2() = 0;
    virtual int v3() = 0;
    virtual int v4() = 0;
    virtual int v5() = 0;
    virtual int v6() = 0;
    virtual int v7() = 0;
    virtual int v8() = 0;
    virtual int v9() = 0;
    virtual int v10() = 0;
    virtual int v11() = 0;
    virtual int v12() = 0;
    virtual int v13() = 0;
    virtual int v14() = 0;
    virtual int v15() = 0;
};

// @ 0x00f48af0
namespace SP { class cTerrainSphere; }
extern SP::cTerrainSphere* gActiveTerrainSphere;   // 0x016c8ebc
void FUN_00f48af0(unsigned int p0) { gActiveTerrainSphere = reinterpret_cast<SP::cTerrainSphere*>(p0); }

// @ 0x00f67890
#pragma pack(push, 1)
struct C_00f67890 { char pad[0x1cd]; bool field; void Set(bool a0); };
#pragma pack(pop)
void C_00f67890::Set(bool a0) { field = a0; }

// @ 0x00f678a0
struct cEditorObj_s00f6_78a0 { char pad[0x1cd]; bool field; bool Reset(); };
bool cEditorObj_s00f6_78a0::Reset() { return field; }

// @ 0x00f678b0
#pragma pack(push, 1)
struct C_00f678b0 { char pad[0x1ce]; bool field; void Set(bool a0); };
#pragma pack(pop)
void C_00f678b0::Set(bool a0) { field = a0; }

// @ 0x00f678c0
struct cTerrainEditor_s00f6_78c0 { char pad[0x1ce]; bool field; bool IsModeB(); };
bool cTerrainEditor_s00f6_78c0::IsModeB() { return field; }

// @ 0x00f67a60
#pragma pack(push, 1)
struct cTerrainEditor_s00f6_7a60 { char pad[0x74]; RefObj* field; void SetActiveObject(RefObj* q); };
#pragma pack(pop)
void cTerrainEditor_s00f6_7a60::SetActiveObject(RefObj* q) {
    RefObj* old = field;
    if (q != old) { if (q) q->v0(); field = q; if (old) old->v1(); }
}

// @ 0x00fa0e00
#pragma pack(push, 1)
struct cCity_s00fa_0e00 { char pad[0x32c]; int field; int* GetLocation(); };
#pragma pack(pop)
int* cCity_s00fa_0e00::GetLocation() { return &field; }

// @ 0x00fb7ba0
#pragma pack(push, 1)
struct cBiomeSub_s00fb_7ba0 { char pad[0xc]; float field; float GetA(); };
#pragma pack(pop)
float cBiomeSub_s00fb_7ba0::GetA() { return field; }

// @ 0x00fb7bb0
#pragma pack(push, 1)
struct cGridBounds_s00fb_7bb0 { char pad[0x5c0]; int field; int GetMinB(); };
#pragma pack(pop)
int cGridBounds_s00fb_7bb0::GetMinB() { return field; }

// @ 0x00fb7bc0
#pragma pack(push, 1)
struct cGridBounds_s00fb_7bc0 { char pad[0x5c4]; int field; int GetMinC(); };
#pragma pack(pop)
int cGridBounds_s00fb_7bc0::GetMinC() { return field; }

// @ 0x00fb89f0
struct cTerrainStateMgr_s00fb_89f0 { char pad[0x5ad]; bool field; bool HasWaterSettings(); };
bool cTerrainStateMgr_s00fb_89f0::HasWaterSettings() { return field; }

// @ 0x00fb8a00
#pragma pack(push, 1)
struct StateObj_s00fb_8a00 { char pad[0x30]; float field; float GetF(); };
#pragma pack(pop)
float StateObj_s00fb_8a00::GetF() { return field; }
