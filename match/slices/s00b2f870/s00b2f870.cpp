// Slice s00b2f870 - Simulator::cGameTerrainCursor and neighbours.
// Reconstructed from the Ghidra decompilation + disassembly. No assembly is transcribed.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_167e7a4[];
extern "C" char g_167e898[];
extern "C" char g_145fff0[];
extern "C" char g_145ffdc[];
extern "C" char g_145ff18[];

#include <math.h>
#include "SP/cVarListSerializer.h"

typedef void* (__thiscall *TCP0)(void*);
typedef void* (__thiscall *TCP1)(void*, int);
typedef void* (__thiscall *TCP2)(void*, int, int);
typedef int   (__thiscall *TCI0)(void*);
typedef int   (__thiscall *TCI1)(void*, int);
typedef int   (__thiscall *TCI2)(void*, int, int);
typedef void  (__thiscall *TCV0)(void*);
typedef void  (__thiscall *TCV1)(void*, int);
typedef void  (__thiscall *TCV2)(void*, int, int);
typedef void  (__thiscall *TCV3)(void*, int, int, int);
typedef int   (__thiscall *TCIp)(void*, void*);
typedef bool  (__thiscall *TCB)(void*);
typedef char  (__thiscall *TCC0)(void*);
#define VTO(o) (*(void***)(o))
#define SELOBJ(i) ((*(void***)(*(void***)((char*)this + 0x164)))[i])

// ---- globals addressed by absolute VA --------------------------------------
#define DAT_0167e7a4 (*(int**)g_167e7a4)
#define DAT_0167e898 (*(int**)g_167e898)
#define F_0167e74c   (*(float*)0x0167e74cu)

struct Vector3 { float x, y, z; };
struct Vector4 { float x, y, z, w; };

struct Matrix33 { float m00, m01, m02, m10, m11, m12, m20, m21, m22; };

struct DirtyTransform {
  unsigned short flags;      // +0
  unsigned short dirty;      // +2
  Vector3        pos;        // +4
  float          w;          // +0x10
  Matrix33       mat;        // +0x14  Matrix33
  void FUN_00409930();       // 0x00409930  ctor
};

struct VarMap {
  void  SetVar(const char* name, float value);   // 0x007f25c0 (ret 8)
  float GetVar(const char* name);                // 0x007f2590 (ret 4)
};
extern "C" VarMap g_167e7e0;   // 0x0167e7e0
#define g_VarMap (&g_167e7e0)

// ---- free helpers ----------------------------------------------------------
void* __cdecl FUN_0067ddc0();                    // 0x0067ddc0  ActiveCamera
void* __cdecl FUN_0067dcc0();                    // 0x0067dcc0  MessageServer
void* __cdecl FUN_0067d10();                     // 0x0067d10   App
void* __cdecl FUN_00b3d240();                    // 0x00b3d240
void* __cdecl FUN_00b3d280();                    // 0x00b3d280
void* __cdecl FUN_00b3d350();                    // 0x00b3d350  PlanetModel
void* __stdcall FUN_00b3d300(void*);             // 0x00b3d300  NounManager
void  __cdecl FUN_00b2fbe0();                    // 0x00b2fbe0
char  __stdcall FUN_00b301c0(int, void*);        // 0x00b301c0
void  __cdecl FUN_0093aa70(void*, void*, int, int);   // 0x0093aa70 EA::IO::WriteUint32
void  __cdecl FUN_0093a780(void*, void*, int, int);   // 0x0093a780 EA::IO::ReadInt32
char  __cdecl FUN_008d2f30(int*, int*);               // 0x008d2f30 GetCursorPosition

struct Timer {
  unsigned long long GetElapsedTime();             // 0x00bc3190 (ret 0)
};
extern "C" Timer g_167e7c0;   // 0x0167e7c0
#define TIMER (&g_167e7c0)
struct CursorTravel {   // the cursor-travel statistics at 0x0167e768
  int     mCursorY;     // +0x00 (0x0167e768)
  int     mCursorX;     // +0x04 (0x0167e76c)
  float   mTravel;      // +0x08 (0x0167e770)
  Vector3 mDir;         // +0x0c (0x0167e774)
};
extern "C" CursorTravel g_167e768;   // 0x0167e768
extern "C" Vector3 g_167e7b4;        // 0x0167e7b4  previous cursor position
#define F_0167e770   (g_167e768.mTravel)
#define I_0167e76c   (g_167e768.mCursorX)
#define I_0167e768   (g_167e768.mCursorY)
#define F_0167e774   (g_167e768.mDir.x)
#define F_0167e778   (g_167e768.mDir.y)
#define F_0167e77c   (g_167e768.mDir.z)
#define F_0167e7b4   (g_167e7b4.x)
#define F_0167e7b8   (g_167e7b4.y)
#define F_0167e7bc   (g_167e7b4.z)
#define V_0167e774   (g_167e768.mDir)

typedef void (__thiscall *TF1)(void*, float);
typedef void (__thiscall *TFV3)(void*, Vector3*, int, Vector3);

struct CVLS { unsigned b[0x285]; };               // cVarListSerializer storage (0xa14)

struct S {
  // helper members (this-call, bodies supplied by the original; declared only)
  void* FUN_00c884f0(void*);                     // 0x00c884f0
  void* FUN_00b18460(void*);                     // 0x00b18460
  void  FUN_00c8a420();                          // 0x00c8a420
  void  FUN_00b184c0();                          // 0x00b184c0
  void  FUN_00b18660();                          // 0x00b18660  cGameData::cGameData
  void  FUN_00c89630();                          // 0x00c89630  cSpatialObject::cSpatialObject
  bool  FUN_00b18590(void*);                     // 0x00b18590  cGameData::Write
  bool  FUN_00b18600(void*);                     // 0x00b18600  cGameData::Read
  bool  FUN_00c88a90(void*);                     // 0x00c88a90  cSpatialObject::Write
  bool  FUN_00c88b00(void*);                     // 0x00c88b00
  void  FUN_00692f90(const void*, void*, unsigned);  // 0x00692f90  cVarListSerializer::ctor
  bool  FUN_00692900(void*);                     // 0x00692900  cVarListSerializer::Serialize
  bool  FUN_00693e10(void*);                     // 0x00693e10  cVarListSerializer::Serialize
  void  FUN_00b0f240(void*, void*, void*);       // 0x00b0f240  InputHost::GetAnglesB
  void  FUN_00b22650();                          // 0x00b22650  RemoveNounsOfType
  void  FUN_007c40f0(void*);                     // 0x007c40f0
  void  FUN_007f20d0(const char*);               // 0x007f20d0
  void  FUN_00409930();                          // 0x00409930  Transform_Ctor
  void  FUN_00fb8db0(void*);                     // 0x00fb8db0

  void FUN_00b2f870(void*);
  void* FUN_00b2fa00(void*);
  void FUN_00b2fa80(void*);
  void FUN_00b2fc60();
  void FUN_00b2fd90(void*);
  void FUN_00b2fdd0(void*);
  void FUN_00b2fe10(void*);
  void FUN_00b2fe90();
  int  FUN_00b2ff10();
  int  FUN_00b2ff20(void*);
  int  FUN_00b2ffb0();
  char FUN_00b30010(void*);
  char FUN_00b300c0(void*);
  void* FUN_00b30240();
  void FUN_00b30360();
  void FUN_00b303e0();
  void FUN_00b30550();
  void FUN_00b307e0(void*, char);
};

struct Vec3_s00b2_f870 {
    float x, y, z;
    Vec3_s00b2_f870(const Vec3_s00b2_f870& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_s00b2_f870& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    Vec3_s00b2_f870 operator*(float s) const { return Vec3_s00b2_f870(*this) *= s; }
};
static inline float InverseLength_s00b2_f870(const Vec3_s00b2_f870& v)
{
    return 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f);
}
struct World_s00b2_f870 {
    Vec3_s00b2_f870 GetCenter();   // 0x00fb8db0
};
struct Camera_s00b2_f870 {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Update() = 0;   // +0x0c
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void SetTarget(const Vec3_s00b2_f870& target) = 0;   // +0x30
    virtual void Slot34() = 0;
    virtual void SetDirection(const Vec3_s00b2_f870& position, const Vec3_s00b2_f870& direction) = 0;   // +0x38
    virtual void SetTransform(const Vec3_s00b2_f870& position) = 0;   // +0x3c
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual int GetID() = 0;   // +0x4c
};
struct Planet_s00b2_f870 {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual World_s00b2_f870* GetWorld() = 0;   // +0x10
};
struct Window_s00b2_f870 {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void* GetViewer() = 0;   // +0x1c
};
struct App_s00b2_f870 {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual Window_s00b2_f870* GetWindow() = 0;   // +0x50
};
struct PlanetModel_s00b2_f870 {
    char pad00[0x24];
    Planet_s00b2_f870* mpPlanet;   // +0x24
    World_s00b2_f870* GetWorld() { return mpPlanet->GetWorld(); }
    Vec3_s00b2_f870 GetCenter() { return mpPlanet->GetWorld()->GetCenter(); }
};

// ---------------------------------------------------------------------------
// @ 0x00b2f870
// ---------------------------------------------------------------------------
void S::FUN_00b2f870(void* param_2) {
  Camera_s00b2_f870* pCamera = (Camera_s00b2_f870*)FUN_0067ddc0();
  if (pCamera == 0 || pCamera->GetID() != *(int*)this)
    return;

  const Vec3_s00b2_f870& position = *(const Vec3_s00b2_f870*)param_2;
  const float inverse = InverseLength_s00b2_f870(position);
  pCamera->SetDirection(position, position * inverse);

  void* pViewer = ((App_s00b2_f870*)FUN_0067d10())->GetWindow()->GetViewer();
  if (pViewer != 0) {
    DirtyTransform transform;
    transform.FUN_00409930();
    ((S*)pViewer)->FUN_007c40f0(&transform);
    pCamera->SetTransform(*(const Vec3_s00b2_f870*)&transform.pos);
  }
  const Vec3_s00b2_f870 center = ((PlanetModel_s00b2_f870*)FUN_00b3d350())->GetCenter();
  pCamera->SetTarget(center);
  pCamera->Update();
}

// ---------------------------------------------------------------------------
// @ 0x00b2fa00  Object::Cast
// ---------------------------------------------------------------------------
void* S::FUN_00b2fa00(void* param_2) {
  if (param_2 != (void*)0x14a4edc) {
    void* r = ((S*)((char*)this + 0x34))->FUN_00c884f0(param_2);
    if (r == 0)
      r = ((S*)this)->FUN_00b18460(param_2);
    return r;
  }
  return this;
}

// ---------------------------------------------------------------------------
// @ 0x00b2fa80  Simulator::cGameTerrainCursor::SetAnchor
// ---------------------------------------------------------------------------
void S::FUN_00b2fa80(void* param_2) {
  *(Vector3*)((char*)this + 0x114) = *(Vector3*)param_2;
  *(char*)((char*)this + 0x160) = 1;
}

// ---------------------------------------------------------------------------
// @ 0x00b2fbe0
// ---------------------------------------------------------------------------
void __cdecl FUN_00b2fbe0() {
  if (DAT_0167e898 != 0) {
    void* ms = FUN_0067dcc0();
    ((TCV3)(VTO(ms))[0x2c / 4])(ms, (int)DAT_0167e898, 0x1a0219e, (int)0xffffd8f1u);
    int* p = DAT_0167e898;
    if (p != 0) {
      DAT_0167e898 = 0;
      ((TCV0)(VTO(p))[0x0c / 4])(p);
    }
  }
  if (DAT_0167e7a4 != 0) {
    void* nm = FUN_00b3d300((void*)0x18c40bc);
    ((S*)nm)->FUN_00b22650();
    int* p = DAT_0167e7a4;
    if (p != 0) {
      DAT_0167e7a4 = 0;
      ((TCV0)(VTO(p))[0x04 / 4])(p);
    }
  }
}

struct RefObj_b2fc60 {
  virtual void AddRef();
  virtual void Release();
};
struct AutoRef_b2fc60 {
  RefObj_b2fc60* mpObject;
  void Assign(RefObj_b2fc60* object) {
    if (object != mpObject) {
      RefObj_b2fc60* previous = mpObject;
      if (object) object->AddRef();
      mpObject = object;
      if (previous) previous->Release();
    }
  }
};
#define CUR_b2fc60 (*(AutoRef_b2fc60*)g_167e7a4)

// ---------------------------------------------------------------------------
// @ 0x00b2fc60  cGameTerrainCursor destructor
// ---------------------------------------------------------------------------
void S::FUN_00b2fc60() {
  *(void**)this = (void*)g_145fff0;
  *(void**)((char*)this + 4) = (void*)g_145ffdc;
  *(void**)((char*)this + 0x34) = (void*)g_145ff18;

  if (CUR_b2fc60.mpObject == (RefObj_b2fc60*)this) {
    CUR_b2fc60.Assign(0);
  }
  if (DAT_0167e898 != 0) {
    void* ms = FUN_0067dcc0();
    if (ms != 0)
      ((TCV3)(VTO(ms))[0x2c / 4])(ms, (int)DAT_0167e898, 0x1a0219e, (int)0xffffd8f1u);
  }
  void* o = *(void**)((char*)this + 0x168);
  if (o != 0)
    ((TCV0)(VTO(o))[0xc0 / 4])(o);
  ((S*)((char*)this + 0x34))->FUN_00c8a420();
  ((S*)this)->FUN_00b184c0();
}

// ---------------------------------------------------------------------------
// @ 0x00b2fd90
// ---------------------------------------------------------------------------
void S::FUN_00b2fd90(void* param_2) {
  int* p = (int*)param_2;
  *(int*)((char*)this + 0xd4) = p[0];
  *(int*)((char*)this + 0xd8) = p[1];
  *(int*)((char*)this + 0xdc) = p[2];
  void* o = *(void**)((char*)this + 0x134);
  if (o != 0)
    ((TCV1)(VTO(o))[0x38 / 4])(o, (int)param_2);
}

// ---------------------------------------------------------------------------
// @ 0x00b2fdd0
// ---------------------------------------------------------------------------
void S::FUN_00b2fdd0(void* param_2) {
  int* p = (int*)param_2;
  *(int*)((char*)this + 0x104) = p[0];
  *(int*)((char*)this + 0x108) = p[1];
  *(int*)((char*)this + 0x10c) = p[2];
  *(int*)((char*)this + 0x110) = p[3];
  void* o = *(void**)((char*)this + 0x134);
  if (o != 0)
    ((TCV1)(VTO(o))[0x3c / 4])(o, (int)param_2);
}

// ---------------------------------------------------------------------------
// @ 0x00b2fe10  funcD0h_
// ---------------------------------------------------------------------------
void S::FUN_00b2fe10(void* param_2) {
  void* old = *(void**)((char*)this + 0x168);
  if (param_2 != old) {
    if (param_2 != 0)
      ((TCV0)(VTO(param_2))[0xbc / 4])(param_2);
    *(void**)((char*)this + 0x168) = param_2;
    if (old != 0)
      ((TCV0)(VTO(old))[0xc0 / 4])(old);
  }
  if (param_2 != 0) {
    ((TCV1)(VTO(param_2))[0x38 / 4])(param_2, (int)((char*)this + 0x108));
    ((TCV1)(VTO(param_2))[0x3c / 4])(param_2, (int)((char*)this + 0x138));
  }
}

// ---------------------------------------------------------------------------
// @ 0x00b2fe90  func64h_
// ---------------------------------------------------------------------------
void S::FUN_00b2fe90() {
  bool anySel = false;
  void* mp = *(void**)((char*)this + 0x164);
  if (mp != 0) {
    unsigned n = (*(int*)((char*)mp + 4) - *(int*)mp) >> 2;
    for (unsigned i = 0; i < n; i++) {
      anySel = anySel || ((TCB)(VTO(SELOBJ(i)))[0x50 / 4])(SELOBJ(i));
      ((TCV1)(VTO(SELOBJ(i)))[0x54 / 4])(SELOBJ(i), 0);
    }
  }
  *(int*)((char*)this + 0x15c) = 0;
  if (anySel) {
    void* ms = FUN_0067dcc0();
    ((TCV3)(VTO(ms))[0x14 / 4])(ms, 0x52f1544, 0, 0);
  }
}

// ---------------------------------------------------------------------------
// @ 0x00b2ff10  GetObjectsCount
// ---------------------------------------------------------------------------
int S::FUN_00b2ff10() {
  int* p = *(int**)((char*)this + 0x164);
  return (*(int*)((char*)p + 4) - *(int*)p) >> 2;
}

// ---------------------------------------------------------------------------
// @ 0x00b2ff20  GetObjectTypeCount
// ---------------------------------------------------------------------------
int S::FUN_00b2ff20(void* param_2) {
  int count = 0;
  void* mp = *(void**)((char*)this + 0x164);
  if (mp != 0) {
    unsigned n = (*(int*)((char*)mp + 4) - *(int*)mp) >> 2;
    for (unsigned i = 0; i < n; i++) {
      if (((TCB)(VTO(SELOBJ(i)))[0x50 / 4])(SELOBJ(i))) {
        if (((TCIp)(VTO(SELOBJ(i)))[0xb8 / 4])(SELOBJ(i), param_2) != 0) count++;
      }
    }
  }
  return count;
}

// ---------------------------------------------------------------------------
// @ 0x00b2ffb0  UpdateSelectedObjectCount
// ---------------------------------------------------------------------------
int S::FUN_00b2ffb0() {
  *(int*)((char*)this + 0x15c) = 0;
  void* mp = *(void**)((char*)this + 0x164);
  if (mp != 0) {
    unsigned n = (*(int*)((char*)mp + 4) - *(int*)mp) >> 2;
    for (unsigned i = 0; i < n; i++) {
      void* o = SELOBJ(i);
      if (((TCB)(VTO(o))[0x50 / 4])(o))
        *(int*)((char*)this + 0x15c) += 1;
    }
  }
  return *(int*)((char*)this + 0x15c);
}

// ---------------------------------------------------------------------------
struct CursorStreamHolder {
  virtual void slot0();
  virtual void slot1();
  virtual void slot2();
  virtual void slot3();
  virtual void slot4();
  virtual void slot5();
  virtual void* GetStream();                          // slot6, +0x18
};
struct CursorObjectDatabaseStream {
  virtual void slot0();
  virtual void slot1();
  virtual void slot2();
  virtual void slot3();
  virtual void slot4();
  virtual void slot5();
  virtual void slot6();
  virtual void slot7();
  virtual CursorStreamHolder* GetStreamHolder();       // slot8, +0x20
};
extern SP::cDataSerializerGeneric gGameTerrainCursorSerializer; // 0x01568e18

// @ 0x00b30010  ISimulatorSerializable::Write
char S::FUN_00b30010(void* stream) {
  CursorStreamHolder* __restrict holder = static_cast<CursorObjectDatabaseStream*>(stream)->GetStreamHolder();
  unsigned int tag = 0x14a4edc;
  void* out = holder->GetStream();
  FUN_0093aa70(out, &tag, 1, 0);
  char baseOk = FUN_00b18590(stream);
  char spatialOk = ((S*)((char*)this + 0x34))->FUN_00c88a90(stream);
  bool ok = !(spatialOk == 0 || baseOk == 0);
  SP::cVarListSerializer serializer(this, &gGameTerrainCursorSerializer,
      SP::cVarListSerializer::kSignature);
  char serialized = serializer.Serialize(*static_cast<SP::cIObjectDatabaseOStream*>(stream));
  if (serialized != 0 && ok) return 1;
  return 0;
}

struct CursorRefObject {
  virtual void AddRef();
  virtual void Release();
};
struct CursorAutoRef {
  CursorRefObject* mpObject;
  void Assign(CursorRefObject* object) {
    if (object != mpObject) {
      CursorRefObject* previous = mpObject;
      if (object) object->AddRef();
      mpObject = object;
      if (previous) previous->Release();
    }
  }
};
extern CursorAutoRef gCurrentGameTerrainCursor; // 0x0167e7a4

// @ 0x00b300c0  ISimulatorSerializable::Read
char S::FUN_00b300c0(void* stream) {
  CursorStreamHolder* holder = static_cast<CursorObjectDatabaseStream*>(stream)->GetStreamHolder();
  int tag;
  void* in = holder->GetStream();
  FUN_0093a780(in, &tag, 1, 0);
  char ok = FUN_00b18600(stream);
  char spatialOk = ((S*)((char*)this + 0x34))->FUN_00c88b00(stream);
  if (spatialOk == 0 || ok == 0) ok = 0; else ok = 1;
  SP::cVarListSerializer serializer(this, &gGameTerrainCursorSerializer,
      SP::cVarListSerializer::kSignature);
  char serialized = serializer.Serialize(*static_cast<SP::cIObjectDatabaseIStream*>(stream));
  if (serialized == 0 || ok == 0) ok = 0; else ok = 1;
  gCurrentGameTerrainCursor.Assign(reinterpret_cast<CursorRefObject*>(this));
  return ok;
}

// @ 0x00b301c0
// ---------------------------------------------------------------------------
char __stdcall FUN_00b301c0(int param_1, void* param_2) {
  if (param_1 == 0x1a0219e && *(int*)((char*)param_2 + 8) == 0) {
    void* nm = FUN_00b3d300((void*)0x18c40bc);
    ((S*)nm)->FUN_00b22650();
    int* p = DAT_0167e7a4;
    if (p != 0) {
      DAT_0167e7a4 = 0;
      ((TCV0)(VTO(p))[0x04 / 4])(p);
    }
  }
  return 0;
}

// ---------------------------------------------------------------------------
// @ 0x00b30240  Simulator::cGameTerrainCursor::cGameTerrainCursor
// ---------------------------------------------------------------------------
void* S::FUN_00b30240() {
  ((S*)this)->FUN_00b18660();
  ((S*)((char*)this + 0x34))->FUN_00c89630();

  *(void**)this = (void*)0x145fff0;
  *(void**)((char*)this + 4) = (void*)0x145ffdc;
  *(void**)((char*)this + 0x34) = (void*)0x145ff18;

  *(float*)((char*)this + 0x108) = 0.0f;
  *(float*)((char*)this + 0x10c) = 0.0f;
  *(float*)((char*)this + 0x110) = 0.0f;
  *(float*)((char*)this + 0x114) = 0.0f;
  *(float*)((char*)this + 0x118) = 0.0f;
  *(float*)((char*)this + 0x11c) = 0.0f;
  *(float*)((char*)this + 0x120) = 0.0f;
  *(float*)((char*)this + 0x124) = 0.0f;
  *(float*)((char*)this + 0x128) = 0.0f;
  *(float*)((char*)this + 0x12c) = 0.0f;
  *(float*)((char*)this + 0x130) = 0.0f;
  *(float*)((char*)this + 0x134) = 0.0f;
  *(float*)((char*)this + 0x138) = 0.0f;
  *(float*)((char*)this + 0x13c) = 0.0f;
  *(float*)((char*)this + 0x140) = 0.0f;
  *(float*)((char*)this + 0x144) = 1.0f;
  *(int*)((char*)this + 0x154) = 0;
  *(char*)((char*)this + 0x158) = 0;
  *(char*)((char*)this + 0x159) = 0;
  *(int*)((char*)this + 0x15c) = 0;
  *(char*)((char*)this + 0x160) = 0;
  *(int*)((char*)this + 0x164) = 0;
  *(float*)((char*)this + 0x148) = 1.0f;
  *(float*)((char*)this + 0x14c) = 1.0f;
  *(char*)((char*)this + 0x150) = 1;
  *(char*)((char*)this + 0x15a) = 1;
  *(int*)((char*)this + 0x168) = 0;
  return this;
}

// ---------------------------------------------------------------------------
// @ 0x00b30360  ResetAnchors
// ---------------------------------------------------------------------------
void S::FUN_00b30360() {
  if (*(char*)((char*)this + 0x150) != 0)
    ((TCV2)(VTO(this))[0x7c / 4])(this, 1, 0);
  Vector3 zero = { 0.0f, 0.0f, 0.0f };
  *(Vector3*)((char*)this + 0x12c) = zero;
  *(Vector3*)((char*)this + 0x120) = zero;
  *(Vector3*)((char*)this + 0x114) = zero;
  *(char*)((char*)this + 0x160) = 0;
}

// ---------------------------------------------------------------------------
// @ 0x00b303e0  UpdateSelectedObjects
// ---------------------------------------------------------------------------
void S::FUN_00b303e0() {
  char touched = 0;
  if (*(void**)((char*)this + 0x164) != 0) {
    float radius = *(float*)((char*)this + 0x148) + 0.2f;
    float rsq = radius * radius;
    Vector3* org = (Vector3*)((TCP0)(VTO((char*)this + 0x34))[0x2c / 4])((char*)this + 0x34);
    float ox = org->x;
    float oy = org->y;
    float oz = org->z;
    void** it = (void**)*(void***)((char*)this + 0x164);
    if (it != (void**)((*(void***)((char*)this + 0x164))[1])) {
      do {
        void* o = *it;
        if (!((TCB)(VTO(o))[0x50 / 4])(o)) {
          Vector3* pos = (Vector3*)((TCP0)(VTO(o))[0x2c / 4])(o);
          float dz = pos->z - oz;
          float dy = pos->y - oy;
          float dx = pos->x - ox;
          if ((dz * dz + dy * dy) + dx * dx < rsq) {
            ((TCV1)(VTO(o))[0x54 / 4])(o, 1);
            touched = 1;
            void* col = FUN_00b3d240();
            Vector3* gp = (Vector3*)((TCP1)(VTO(o))[0x2c / 4])(o, (int)0x0167e89c);
            ((TCV2)(VTO(*(void**)col))[0x60 / 4])(col, 0x903427bf, (int)gp);
          }
        }
        ++it;
      } while (it != (void**)((*(void***)((char*)this + 0x164))[1]));
    }
    if (touched) {
      ((TCV0)(VTO(this))[0x74 / 4])(this);
      ((TCV0)(VTO(this))[0xc8 / 4])(this);
      void* ms = FUN_0067dcc0();
      ((TCV3)(VTO(ms))[0x14 / 4])(ms, 0x52f1544, 0, 0);
    }
  }
  ((TCV0)(VTO(this))[0x70 / 4])(this);
}

// ---------------------------------------------------------------------------
// @ 0x00b30550  funcC8h_
// ---------------------------------------------------------------------------
void S::FUN_00b30550() {
  void* obj = FUN_00b3d240();
  Vector3 dir = V_0167e774;
  Vector3 pos;
  ((TFV3)(VTO(obj))[0x38 / 4])(obj, &pos, 0, dir);

  float d2 = pos.x * pos.x + pos.y * pos.y + pos.z * pos.z;
  if (d2 <= 0.0f) return;

  int sel = ((TCI0)(VTO(this))[0x70 / 4])(this);
  float fsel = (float)sel;
  float dx = pos.x - F_0167e7b4;
  F_0167e7b4 = pos.x;
  float dy = pos.y - F_0167e7b8;
  F_0167e7b8 = pos.y;
  float dz = pos.z - F_0167e7bc;
  F_0167e7bc = pos.z;
  F_0167e770 = sqrtf(dx * dx + dy * dy + dz * dz) + F_0167e770;

  unsigned long long t = TIMER->GetElapsedTime();
  float secs = (float)t * 0.001f;

  int cx, cy;
  FUN_008d2f30(&cx, &cy);
  int ddx = cx - I_0167e76c;
  int ddy = cy - I_0167e768;
  float dist = (float)(ddx * ddx) + (float)(ddy * ddy);

  g_VarMap->SetVar("num_selected_creatures", fsel);
  g_VarMap->SetVar("total_cursor_travel_distance", F_0167e770);
  g_VarMap->SetVar("total_selection_time", secs);
  g_VarMap->SetVar("cursor_distance_from_start", sqrtf(dist));
  ((S*)g_VarMap)->FUN_007f20d0("tune_selection_cursor");

  void* cam = FUN_00b3d280();
  if (cam == 0) return;
  float a0, a1, a2;
  ((S*)cam)->FUN_00b0f240(&a0, &a1, &a2);
  g_VarMap->SetVar("camera_zoom_distance", a2);
  float cr = g_VarMap->GetVar("cursor_radius");
  if (cr < 1.0f) cr = 1.0f;
  float alpha = g_VarMap->GetVar("alpha");
  ((TF1)(VTO(this))[0xac / 4])(this, cr);
  ((TF1)(VTO(this))[0xb0 / 4])(this, alpha);
}

// ---------------------------------------------------------------------------
// @ 0x00b307e0  func80h_
// ---------------------------------------------------------------------------
void S::FUN_00b307e0(void* param_2, char param_3) {
  void** p = (void**)*(void***)param_2;
  void** endp = (void**)((void***)param_2)[1];
  char touched = 0;
  if (p != endp) {
    do {
      void* obj = *p;
      void** mp = (void**)*(void***)((char*)this + 0x164);
      void** e = (void**)mp[1];
      void** it = (void**)*mp;
      while (it != e && *it != obj) ++it;
      if (it != e) {
        if (param_3 != 0) {
          touched = 1;
          ((TCV1)(VTO(obj))[0x54 / 4])(obj, !((TCB)(VTO(obj))[0x50 / 4])(obj));
        } else {
          bool vis = ((TCB)(VTO(obj))[0x50 / 4])(obj);
          if (!touched) touched = !vis;
          ((TCV1)(VTO(obj))[0x54 / 4])(obj, 1);
        }
        void* col = FUN_00b3d240();
        Vector3* gp = (Vector3*)((TCP1)(VTO(obj))[0x2c / 4])(obj, (int)0x0167e89c);
        ((TCV2)(VTO(*(void**)col))[0x60 / 4])(col, 0x903427bf, (int)gp);
      }
      ++p;
    } while (p != endp);
  }
  ((TCV0)(VTO(this))[0x74 / 4])(this);
  if (touched) {
    void* ms = FUN_0067dcc0();
    ((TCV3)(VTO(ms))[0x14 / 4])(ms, 0x52f1544, 0, 0);
  }
}

