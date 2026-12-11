struct Handle {  // defined in SPGonzago/_at_004248c0.cpp
    Handle* Assign(Handle const*);  // 0x00424f70
};
// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
struct IObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void* Cast(unsigned int t); };

struct IObjV {
    virtual void* v0(unsigned id);
    virtual void* v1(unsigned id);
    virtual void* v2(unsigned id);
    virtual void* v3(unsigned id);
    virtual void* v4(unsigned id);
    virtual void* v5(unsigned id);
    virtual void* v6(unsigned id);
    virtual void* v7(unsigned id);
    virtual void* v8(unsigned id);
    virtual void* v9(unsigned id);
    virtual void* v10(unsigned id);
    virtual void* v11(unsigned id);
    virtual void* v12(unsigned id);
    virtual void* v13(unsigned id);
    virtual void* v14(unsigned id);
    virtual void* v15(unsigned id);
    virtual void* v16(unsigned id);
    virtual void* v17(unsigned id);
    virtual void* v18(unsigned id);
    virtual void* v19(unsigned id);
    virtual void* v20(unsigned id);
    virtual void* v21(unsigned id);
    virtual void* v22(unsigned id);
    virtual void* v23(unsigned id);
    virtual void* v24(unsigned id);
    virtual void* v25(unsigned id);
    virtual void* v26(unsigned id);
    virtual void* v27(unsigned id);
    virtual void* v28(unsigned id);
    virtual void* v29(unsigned id);
    virtual void* v30(unsigned id);
    virtual void* v31(unsigned id);
    virtual void* v32(unsigned id);
    virtual void* v33(unsigned id);
    virtual void* v34(unsigned id);
    virtual void* v35(unsigned id);
    virtual void* v36(unsigned id);
    virtual void* v37(unsigned id);
    virtual void* v38(unsigned id);
    virtual void* v39(unsigned id);
    virtual void* v40(unsigned id);
    virtual void* v41(unsigned id);
    virtual void* v42(unsigned id);
    virtual void* v43(unsigned id);
    virtual void* v44(unsigned id);
    virtual void* v45(unsigned id);
    virtual void* v46(unsigned id);
    virtual void* v47(unsigned id);
    virtual void* v48(unsigned id);
    virtual void* v49(unsigned id);
    virtual void* v50(unsigned id);
    virtual void* v51(unsigned id);
    virtual void* v52(unsigned id);
    virtual void* v53(unsigned id);
    virtual void* v54(unsigned id);
    virtual void* v55(unsigned id);
    virtual void* v56(unsigned id);
    virtual void* v57(unsigned id);
    virtual void* v58(unsigned id);
    virtual void* v59(unsigned id);
    virtual void* v60(unsigned id);
    virtual void* v61(unsigned id);
    virtual void* v62(unsigned id);
    virtual void* v63(unsigned id);
};

// @ 0x0043d220
struct S_0043d220 { char pad[644]; char m; void* f(); };
void* S_0043d220::f() { return &m; }

// @ 0x0043eed0
struct cSPEditorBlock_s0043_eed0 { char pad[468]; float f; float GetAnim(); };
float cSPEditorBlock_s0043_eed0::GetAnim() { return f; }

// @ 0x0043f230
#pragma pack(push, 1)
struct cSPEditorBlock_s0043_f230 { char pad[0x190]; int field; void FUN_0043f230(int a0); };
#pragma pack(pop)
void cSPEditorBlock_s0043_f230::FUN_0043f230(int a0) { field = a0; }

// @ 0x0044e800
struct E_0044e800 { char b[32]; };
struct V_0044e800 { E_0044e800* b; E_0044e800* e; int size() const { return (int)(e - b); } };
struct Blk_s0044_e800 { char pad[564]; V_0044e800 v; int Count(); };
int Blk_s0044_e800::Count() { return v.size(); }

// @ 0x004511d0
#pragma pack(push, 1)
struct cSPEditorBlock_s0045_11d0 { char pad[0x188]; int field; int GetSomeId(); };
#pragma pack(pop)
int cSPEditorBlock_s0045_11d0::GetSomeId() { return field; }

// @ 0x00453500
#pragma pack(push, 1)
struct cSPEditorBlock_s0045_3500 { char pad[0x3e8]; bool field; void Sub_453500(bool a0); };
#pragma pack(pop)
void cSPEditorBlock_s0045_3500::Sub_453500(bool a0) { field = a0; }

// @ 0x00453520
struct S_00453520 { char pad[1000]; unsigned char b; unsigned char get(); };
unsigned char S_00453520::get() { return b; }

// @ 0x004535b0
#pragma pack(push, 1)
struct C_004535b0 { char pad[0x4]; int field; int Get(); };
#pragma pack(pop)
int C_004535b0::Get() { return field; }

// @ 0x00453770
struct B_00453770 { char* b; char* c; char* e; int p[2]; int n; char buf[32];
  void FUN_00453770(); };
void B_00453770::FUN_00453770() { n = 0; b = buf; c = b; e = b + 32; }

// @ 0x00458b80
extern "C" void* FUN_00458b80(IObj* p) throw(...) { return p ? p->Cast(0x31e56741) : 0; }

// @ 0x0045d750
struct R0045d750 { unsigned begin_; unsigned end_; void Fin(); void F(); };
void R0045d750::F() {
  unsigned p;
  unsigned q[3];
  for (p = begin_; p < end_; p += 64) {}
  Fin();
}

// @ 0x004694e0
struct S004694e0 { void *W(void *a); };
void *S004694e0::W(void *a) { int loc[3]; ((::Handle*)this)->Assign((Handle const*)a); return this; }

// @ 0x00472560
struct Al_00472560 { int nm; void* pool; Al_00472560(void* p) { pool = p; } Al_00472560(const Al_00472560& o) { pool = o.pool; } };
struct VB_00472560 { int* b; int* e; int* c; Al_00472560 al; int pad; VB_00472560(const Al_00472560& a) : b(0), e(0), c(0), al(a) {} };
struct FV_00472560 : VB_00472560 { char buf[24]; FV_00472560(); };
FV_00472560::FV_00472560() : VB_00472560(Al_00472560(buf)) { e = (int*)buf; b = e; c = (int*)((char*)b + 24); }

// @ 0x004725d0
struct Al_004725d0 { int nm; void* pool; Al_004725d0(void* p) { pool = p; } Al_004725d0(const Al_004725d0& o) { pool = o.pool; } };
struct VB_004725d0 { int* b; int* e; int* c; Al_004725d0 al; int pad; VB_004725d0(const Al_004725d0& a) : b(0), e(0), c(0), al(a) {} };
struct FV_004725d0 : VB_004725d0 { char buf[48]; FV_004725d0(); };
FV_004725d0::FV_004725d0() : VB_004725d0(Al_004725d0(buf)) { e = (int*)buf; b = e; c = (int*)((char*)b + 48); }

// @ 0x004727a0
struct FixedBuf_004727a0 { char* b; char* e; char* c; int p3; int p4; int x; FixedBuf_004727a0(); };
FixedBuf_004727a0::FixedBuf_004727a0() {
  char* unused; b = 0; e = 0; c = 0; x = 0;
  b = (char*)this + 0x18; e = b; c = b + 64;
}

// @ 0x00472b40
struct B_00472b40 { char* b; char* c; char* e; int p[2]; int n; char buf[3584];
  void FUN_00472b40(); };
void B_00472b40::FUN_00472b40() { n = 0; b = buf; c = b; e = b + 3584; }

// @ 0x00473460
struct T_00473460 { char d[12]; };
void* AL_00473460(void* a, unsigned n, unsigned al, unsigned fl);
extern "C" T_00473460* UninitCopy12_00475ef0(T_00473460* f, T_00473460* l, T_00473460* d) throw(...);
struct V_00473460 {
  T_00473460 *b, *e, *c; char al;
  V_00473460(const V_00473460& o);
};
V_00473460::V_00473460(const V_00473460& o) {
    int n = (o.e - o.b);
    char pad[44];
    b = n ? (T_00473460*)AL_00473460(&al, n * sizeof(T_00473460), 4, 0) : 0;
    e = b; c = b + n;
    e = UninitCopy12_00475ef0(o.b, o.e, b);
}

// @ 0x0047e680
struct HandleStub_s0047_e680 { char pad[20]; unsigned f; inline unsigned In() const { return f; } unsigned GetModel(); };
unsigned HandleStub_s0047_e680::GetModel() { return In(); }

// @ 0x0047e6a0
struct HandleStub_s0047_e6a0 { char pad[24]; unsigned f; inline unsigned In() const { return f; } unsigned GetOther(); };
unsigned HandleStub_s0047_e6a0::GetOther() { return In(); }

// @ 0x0047ec20
#pragma pack(push, 1)
struct cSPEditorHandle_s0047_ec20 { char pad[0x1c]; int field; int GetHandleState(); };
#pragma pack(pop)
int cSPEditorHandle_s0047_ec20::GetHandleState() { return field; }

// @ 0x004809a0
struct cSPEditorHandleDeform_s0048_09a0 { char pad[384]; float f; void SetWeight(float v); };
void cSPEditorHandleDeform_s0048_09a0::SetWeight(float v) { f = v; }

// @ 0x00488a20
struct E_00488a20 { char b[4]; };
struct V_00488a20 { E_00488a20* b; E_00488a20* e; int size() const { return (int)(e - b); } };
struct EditorLimbStructure_s0048_8a20 { char pad[44]; V_00488a20 v; int GetFootCount(); };
int EditorLimbStructure_s0048_8a20::GetFootCount() { return v.size(); }

// @ 0x004aa030
void* FUN_004aa030(IObjV** pp) {
    IObjV* a; IObjV* b; IObjV* c; void* e;
    a = *pp;
    if (a) { c = b; c = *pp; e = c->v3(0x50a1fe5u); } else e = 0;
    return e;
}

// @ 0x004aa2a0
extern "C" void* FUN_004aa2a0(IObjV** pp) throw(...) {
    IObjV* a; IObjV* b; IObjV* c; void* e;
    a = *pp;
    if (a) { c = b; c = *pp; e = c->v3(0xefd66f0bu); } else e = 0;
    return e;
}

// @ 0x004abab0
#pragma pack(push, 1)
struct cSPEditorModel_s004a_bab0 { char pad[0x54]; int field; int GetTranslationOptions(); };
#pragma pack(pop)
int cSPEditorModel_s004a_bab0::GetTranslationOptions() { return field; }

// @ 0x004abad0
#pragma pack(push, 1)
struct SPModel_s004a_bad0 { char pad[0x54]; int field; void FUN_004abad0(int a0); };
#pragma pack(pop)
void SPModel_s004a_bad0::FUN_004abad0(int a0) { field = a0; }

// @ 0x004adb60
#pragma pack(push, 1)
struct SPModel_s004a_db60 { char pad[0x4e]; bool field; void FUN_004adb60(bool a0); };
#pragma pack(pop)
void SPModel_s004a_db60::FUN_004adb60(bool a0) { field = a0; }

// @ 0x004adb80
struct S_004adb80 { char pad[76]; unsigned char b; unsigned char get(); };
unsigned char S_004adb80::get() { return b; }

// @ 0x004adba0
#pragma pack(push, 1)
struct cModel_s004a_dba0 { char pad[0x4c]; bool field; void SetLocked(bool a0); };
#pragma pack(pop)
void cModel_s004a_dba0::SetLocked(bool a0) { field = a0; }

// @ 0x004adbc0
struct S_004adbc0 { char pad[77]; unsigned char b; unsigned char get(); };
unsigned char S_004adbc0::get() { return b; }

// @ 0x004adbe0
#pragma pack(push, 1)
struct SPModel_s004a_dbe0 { char pad[0x4d]; bool field; void FUN_004adbe0(bool a0); };
#pragma pack(pop)
void SPModel_s004a_dbe0::FUN_004adbe0(bool a0) { field = a0; }

// @ 0x004ae000
struct cSPEditorModel_s004a_e000 { char pad[124]; unsigned f; inline unsigned In() const { return f; } unsigned GetFileName(); };
unsigned cSPEditorModel_s004a_e000::GetFileName() { return In(); }

// @ 0x004b0010
extern "C" void* FUN_004b0010(IObj* p) throw(...) { return p ? p->Cast(0x3c609f8) : 0; }

// @ 0x004c0500
void* FUN_004c0500(IObj* p) { return p ? p->Cast(0x3e1c247) : 0; }

// @ 0x004c4630
struct S_004c4630 { char pad[132]; unsigned char b; unsigned char get(); };
unsigned char S_004c4630::get() { return b; }

// @ 0x004c5df0
struct B_004c5df0 { char* b; char* c; char* e; int p[2]; int n; char buf[160];
  void FUN_004c5df0(); };
void B_004c5df0::FUN_004c5df0() { n = 0; b = buf; c = b; e = b + 160; }

// @ 0x004c5e30
struct B_004c5e30 { char* b; char* c; char* e; int p[2]; int n; char buf[512];
  void FUN_004c5e30(); };
void B_004c5e30::FUN_004c5e30() { n = 0; b = buf; c = b; e = b + 512; }

// @ 0x004c5e70
struct B_004c5e70 { char* b; char* c; char* e; int p[2]; int n; char buf[256];
  void FUN_004c5e70(); };
void B_004c5e70::FUN_004c5e70() { n = 0; b = buf; c = b; e = b + 256; }

// @ 0x004cc320
struct C_004cc320 { bool f(int a0); };
bool C_004cc320::f(int a0) { return false; }

// @ 0x004cddd0
struct R004cddd0 { unsigned begin_; unsigned end_; void Fin(); void F(); };
void R004cddd0::F() {
  unsigned p;
  unsigned q[3];
  for (p = begin_; p < end_; p += 8) {}
  Fin();
}

// @ 0x004d9070
struct E_004d9070 { char b[4]; };
struct V_004d9070 { E_004d9070* b; E_004d9070* e; int size() const { return (int)(e - b); } };
struct Model_s004d_9070 { char pad[2064]; V_004d9070 v; int GetCount(); };
int Model_s004d_9070::GetCount() { return v.size(); }

// @ 0x004df400
struct S_004df400 { char pad[164]; char m; void* f(); };
void* S_004df400::f() { return &m; }

// @ 0x004e07d0
struct B_004e07d0 { char* b; char* c; char* e; int p[2]; int n; char buf[80];
  void FUN_004e07d0(); };
void B_004e07d0::FUN_004e07d0() { n = 0; b = buf; c = b; e = b + 80; }

// @ 0x0051d0d0
struct Al_0051d0d0 { int nm; void* pool; Al_0051d0d0(void* p) { pool = p; } Al_0051d0d0(const Al_0051d0d0& o) { pool = o.pool; } };
struct VB_0051d0d0 { int* b; int* e; int* c; Al_0051d0d0 al; int pad; VB_0051d0d0(const Al_0051d0d0& a) : b(0), e(0), c(0), al(a) {} };
struct FV_0051d0d0 : VB_0051d0d0 { char buf[768]; FV_0051d0d0(); };
FV_0051d0d0::FV_0051d0d0() : VB_0051d0d0(Al_0051d0d0(buf)) { e = (int*)buf; b = e; c = (int*)((char*)b + 768); }

// @ 0x0051e380
struct M_0051e380 { void Release(); };
struct O_0051e380 { char pad[4]; M_0051e380 m; void F(); };
void O_0051e380::F() { unsigned unused[3]; m.Release(); }

// @ 0x00522b20
#pragma pack(push, 1)
struct cPaintSystem_s0052_2b20 { char pad[0x7e]; bool field; void SetIdentityEnabled(bool a0); };
#pragma pack(pop)
void cPaintSystem_s0052_2b20::SetIdentityEnabled(bool a0) { field = a0; }

// @ 0x0052e640
struct SkinnerMesh_s0052_e640 { bool DoesTriangleIntersectChart(int a0, int a1, int a2); };
bool SkinnerMesh_s0052_e640::DoesTriangleIntersectChart(int a0, int a1, int a2) { return false; }

// @ 0x00533360
struct Al_00533360 { int nm; void* pool; Al_00533360(void* p) { pool = p; } Al_00533360(const Al_00533360& o) { pool = o.pool; } };
struct VB_00533360 { int* b; int* e; int* c; Al_00533360 al; int pad; VB_00533360(const Al_00533360& a) : b(0), e(0), c(0), al(a) {} };
struct FV_00533360 : VB_00533360 { char buf[32]; FV_00533360(); };
FV_00533360::FV_00533360() : VB_00533360(Al_00533360(buf)) { e = (int*)buf; b = e; c = (int*)((char*)b + 32); }

// @ 0x00540520
struct R00540520 { unsigned begin_; unsigned end_; void Fin(); void F(); };
void R00540520::F() {
  unsigned p;
  unsigned q[3];
  for (p = begin_; p < end_; p += 12) {}
  Fin();
}

// @ 0x005467e0
#pragma pack(push, 1)
struct Obj5467_s0054_67e0 { char pad[0x64]; int field; int F5467e0(); };
#pragma pack(pop)
int Obj5467_s0054_67e0::F5467e0() { return field; }

// @ 0x005507a0
struct S_005507a0 { char pad[24]; char m; void* f(); };
void* S_005507a0::f() { return &m; }

// @ 0x005507c0
struct S_005507c0 { char pad[32]; char m; void* f(); };
void* S_005507c0::f() { return &m; }

// @ 0x005507e0
struct S_005507e0 { char pad[44]; char m; void* f(); };
void* S_005507e0::f() { return &m; }

// @ 0x00550800
struct S_00550800 { char pad[56]; char m; void* f(); };
void* S_00550800::f() { return &m; }

// @ 0x00550820
struct S_00550820 { char pad[64]; char m; void* f(); };
void* S_00550820::f() { return &m; }

// @ 0x00550840
struct S_00550840 { char pad[72]; char m; void* f(); };
void* S_00550840::f() { return &m; }

// @ 0x005508c0
struct PollinatorAssetMetadata_s0055_08c0 { char pad[136]; unsigned f; inline unsigned In() const { return f; } unsigned GetSummary(); };
unsigned PollinatorAssetMetadata_s0055_08c0::GetSummary() { return In(); }

// @ 0x00550970
struct S_00550970 { char pad[116]; unsigned char b; unsigned char get(); };
unsigned char S_00550970::get() { return b; }

// @ 0x00550990
#pragma pack(push, 1)
struct AssetMeta_s0055_0990 { char pad[0x74]; bool field; void SetFlag(bool a0); };
#pragma pack(pop)
void AssetMeta_s0055_0990::SetFlag(bool a0) { field = a0; }

// @ 0x00550a30
struct E_00550a30 { char b[4]; };
struct V_00550a30 { E_00550a30* b; E_00550a30* e; int size() const { return (int)(e - b); } };
struct cAssetMetadata_s0055_0a30 { char pad[192]; V_00550a30 v; int GetTraitCount(); };
int cAssetMetadata_s0055_0a30::GetTraitCount() { return v.size(); }
