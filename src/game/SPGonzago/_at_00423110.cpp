// Functions near 0x00423110 whose own source file is not known yet.
extern "C" char vtbl_UI_BehaviorMessage[];
extern "C" char vtbl_cLocaleChangeMessage[];
extern "C" long __cdecl _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)


#pragma pack(push, 1)
struct Fr0_00423110 {
    int v_l12;
    int v_l8;
};
#pragma pack(pop)

// The single retail function at 0x00423110 is the LocaleMessage ctor.  Several files name it through
// stand-in classes; each stand-in's declared ctor must resolve to the one definition below.  Keep the
// real (manifest) definition byte-identical and give every stand-in spelling a definition that runs
// the same body.
static int Ctor_00423110(int self, int a4)
{
    Fr0_00423110 fb;
    fb.v_l8 = self + 8;
    *(int*)((char*)fb.v_l8 + 40) = a4;
    *(int*)(char*)self = (int)vtbl_cLocaleChangeMessage;
    *(int*)(char*)self = (int)vtbl_UI_BehaviorMessage;
    fb.v_l12 = self + 4;
    _InterlockedExchange((long volatile*)(fb.v_l12), (long)(0));
    *(int*)(char*)self = (int)vtbl_UI_BehaviorMessage;
    return self;
}

struct D_00423110 { int FUN_00423110(int a4); };
// @ 0x00423110
int D_00423110::FUN_00423110(int a4)
{
    Fr0_00423110 fb;
    fb.v_l8 = (int)this + 8;
    *(int*)((char*)fb.v_l8 + 40) = a4;
    *(int*)(char*)(int)this = (int)vtbl_cLocaleChangeMessage;
    *(int*)(char*)(int)this = (int)vtbl_UI_BehaviorMessage;
    fb.v_l12 = (int)this + 4;
    _InterlockedExchange((long volatile*)(fb.v_l12), (long)(0));
    *(int*)(char*)(int)this = (int)vtbl_UI_BehaviorMessage;
    return (int)this;
}

// Stand-in spellings used by callers of 0x00423110.
struct Message { Message(int type); };
Message::Message(int type) { Ctor_00423110((int)this, type); }

struct MsgBase_s0040_a590 { MsgBase_s0040_a590(unsigned int id); };
MsgBase_s0040_a590::MsgBase_s0040_a590(unsigned int id) { Ctor_00423110((int)this, (int)id); }

namespace ResetSel { struct Msg_s0041_11e0 { Msg_s0041_11e0(unsigned int id); }; }
ResetSel::Msg_s0041_11e0::Msg_s0041_11e0(unsigned int id) { Ctor_00423110((int)this, (int)id); }

struct MsgRefInit { MsgRefInit(unsigned int id); };
MsgRefInit::MsgRefInit(unsigned int id) { Ctor_00423110((int)this, (int)id); }

namespace Resource_s0040_4660 { class ThreadedObject_s0040_4660 { public: ThreadedObject_s0040_4660(int refCount); }; }
Resource_s0040_4660::ThreadedObject_s0040_4660::ThreadedObject_s0040_4660(int refCount) { Ctor_00423110((int)this, refCount); }

struct BehaviorMessage { void Init(int msgId); };
void BehaviorMessage::Init(int msgId) { Ctor_00423110((int)this, msgId); }

struct MsgCore { MsgCore(unsigned int id); };
MsgCore::MsgCore(unsigned int id) { Ctor_00423110((int)this, (int)id); }
