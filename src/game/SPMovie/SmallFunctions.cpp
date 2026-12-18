// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.


// @ 0x00fc91b0
struct S_00fc91b0 { char p0[8]; int f; char p1[60]; int guard;
  void set(int v); };
void S_00fc91b0::set(int v) { if (guard == 0) f = v; }

// @ 0x00fc91c0
struct S_00fc91c0 { char p0[12]; int f; char p1[56]; int guard;
  void set(int v); };
void S_00fc91c0::set(int v) { if (guard == 0) f = v; }

// @ 0x00fc91d0
struct S_00fc91d0 { char p0[16]; int f; char p1[52]; int guard;
  void set(int v); };
void S_00fc91d0::set(int v) { if (guard == 0) f = v; }

// @ 0x00fc91e0
struct S_00fc91e0 { char p0[20]; int f; char p1[48]; int guard;
  void set(int v); };
void S_00fc91e0::set(int v) { if (guard == 0) f = v; }

// @ 0x00fcb470
struct MoviePlayer { bool CanPlay(); };
bool MoviePlayer::CanPlay() { int v = *(int*)((char*)this + 336); return v == 5 || v == 6; }

// @ 0x00fcbce0
struct S_00fcbce0 { char p0[4]; int f; char p1[68]; int guard;
  void set(int v); };
void S_00fcbce0::set(int v) { if (guard == 0) f = v; }

// @ 0x00fcc140
#pragma pack(push, 1)
struct MovieTimer_s00fc_c140 { char pad[0x8]; int field; void SetCallback(int a0); };
#pragma pack(pop)
void MovieTimer_s00fc_c140::SetCallback(int a0) { field = a0; }

// @ 0x00fcc200
#pragma pack(push, 1)
struct cSList_s00fc_c200 { char pad[0x18]; int field; void SetField18(int a0); };
#pragma pack(pop)
void cSList_s00fc_c200::SetField18(int a0) { field = a0; }

// @ 0x00fcc210
#pragma pack(push, 1)
struct cEapdMessage_s00fc_c210 { char pad[0x4]; int field; int GetType(); };
#pragma pack(pop)
int cEapdMessage_s00fc_c210::GetType() { return field; }

// @ 0x00fccdd0
#pragma pack(push, 1)
struct RetailFxPrimitive_s00fc_cdd0 { char pad[0x4]; int field; void SetKey(int a0); };
#pragma pack(pop)
void RetailFxPrimitive_s00fc_cdd0::SetKey(int a0) { field = a0; }

// @ 0x00fd9400
#pragma pack(push, 1)
struct DepthCtx_s00fd_9400 { char pad[0x18]; float field; float Read(); };
#pragma pack(pop)
float DepthCtx_s00fd_9400::Read() { return field; }

// @ 0x00fd9410
#pragma pack(push, 1)
struct cCivData_s00fd_9410 { char pad[0x1c]; float field; float GetWealth(); };
#pragma pack(pop)
float cCivData_s00fd_9410::GetWealth() { return field; }
