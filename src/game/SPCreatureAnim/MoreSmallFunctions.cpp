struct QueuedBlender_s00a0_0980 {  // defined in SPCreatureAnim/_at_00a00000.cpp
    void ClearQueued();  // 0x00a00980
};
// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.


// @ 0x009fef50
#pragma pack(push, 1)
struct AnimGoalInfo { char pad[0x90]; float field; void SetFloat(float a0); };
#pragma pack(pop)
void AnimGoalInfo::SetFloat(float a0) { field = a0; }

// @ 0x00a02ba0
struct QueuedBlender { int Count(); };
struct CCM { char pad[388]; QueuedBlender* p; int FUN_00a02ba0(); };
int CCM::FUN_00a02ba0() { if (p) return p->Count(); return 0; }

// @ 0x00a02bc0
struct M_00a02bc0_00a00980 { };
struct M { char pad[388]; M_00a02bc0_00a00980* p; void FUN_00a02bc0(); };
void M::FUN_00a02bc0() { if (p) ((::QueuedBlender_s00a0_0980*)p)->ClearQueued(); }
