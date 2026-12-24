// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.


// @ 0x0099c660
struct S_0099c660 { char pad[276]; int v; int f(); };
int S_0099c660::f() { return ++v; }

// @ 0x0099c970
struct S_0099c970 { char pad[220]; int v; int f(); };
int S_0099c970::f() { return ++v; }

// @ 0x009ac2a0
struct S_009ac2a0 { char pad[272]; int v; int f(); };
int S_009ac2a0::f() { return ++v; }

// @ 0x009b3450
struct S_009b3450 { char pad[840]; int v; int f(); };
int S_009b3450::f() { return ++v; }

// @ 0x009ce410
#pragma pack(push, 1)
struct C_009ce410 { char pad[0xb8]; int field; int Get(); };
#pragma pack(pop)
int C_009ce410::Get() { return field; }

// @ 0x009d0c80
struct S_009d0c80 { char pad[188]; struct E { char b[4]; } *mBegin; E *mEnd; int Count() const; };
int S_009d0c80::Count() const { return (int)(mEnd - mBegin); }

// @ 0x00a02b20
struct QueuedBlender_s009f_fa00;
bool __cdecl IsPendingGoal(QueuedBlender_s009f_fa00* blender, unsigned int goal);
struct S_00a02b20 { char pad[388]; void* f; void IsSomething(void* a); };
void S_00a02b20::IsSomething(void* a) { IsPendingGoal((QueuedBlender_s009f_fa00*)f, (unsigned int)a); }

// Callers in SPEditors/SPSubModeAction.cpp use cAnimCreatureHelper::FUN_00a02b20 (bool return) for this
// function; provide that spelling here so the reference resolves to the same code.
struct cAnimCreatureHelper { bool FUN_00a02b20(int a); };
bool cAnimCreatureHelper::FUN_00a02b20(int a) { ((S_00a02b20*)this)->IsSomething(0); return true; }

// @ 0x00a02c30
struct S_00a02c30 { char pad[408]; int v; int f(); };
int S_00a02c30::f() { return ++v; }

// @ 0x00a02d30
#pragma pack(push, 1)
struct cTool_s00a0_2d30 { char pad[0x7c]; int field; int GetStackCount(); };
#pragma pack(pop)
int cTool_s00a0_2d30::GetStackCount() { return field; }

// @ 0x00a048a0
#pragma pack(push, 1)
struct F_a048a0_s00a0_48a0 { char pad[0x17c]; char* field; char* f(); };
#pragma pack(pop)
char* F_a048a0_s00a0_48a0::f() { return field + 0x18; }

// @ 0x00a04a90
struct M_00a04a90_009b3aa0 { void FUN_009b3aa0(int a0); };
struct cCreature_s00a0_4a90 { char pad[380]; M_00a04a90_009b3aa0* p; void SetVisible(int a0); };
void cCreature_s00a0_4a90::SetVisible(int a0) { if (p) p->FUN_009b3aa0(a0); }

// @ 0x00a04c80
struct cAnimatingCreature_s00a0_4c80 { void SetTurnRate(int a0); };
void cAnimatingCreature_s00a0_4c80::SetTurnRate(int a0) { *(int*)(*(char**)((char*)this + 0x17c) + 0x2d0) = a0; }

// @ 0x00a04ce0
struct cEditorCreature_s00a0_4ce0 { void FUN_00a04ce0(int a0); };
void cEditorCreature_s00a0_4ce0::FUN_00a04ce0(int a0) { *(int*)(*(char**)((char*)this + 0x17c) + 0x2d8) = a0; }

// @ 0x00a04d00
struct cEditorCreature_s00a0_4d00 { void FUN_00a04d00(int a0); };
void cEditorCreature_s00a0_4d00::FUN_00a04d00(int a0) { *(int*)(*(char**)((char*)this + 0x17c) + 0x2dc) = a0; }

// @ 0x00a0ab60
#pragma pack(push, 1)
struct hkCylinderShape_s00a0_ab60 { char pad[0x10]; float field; float getCylinderRadius(); };
#pragma pack(pop)
float hkCylinderShape_s00a0_ab60::getCylinderRadius() { return field; }
