// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.


// @ 0x010829d0
struct hkWorldOperation_s0109_afe0;
struct hkWorldOperationQueue_s0109_afe0 { void push(const hkWorldOperation_s0109_afe0& operation); };   // 0x0109afe0
struct hkWorld_s0108_29d0 { char pad[132]; hkWorldOperationQueue_s0109_afe0* p; void queueOperation(const hkWorldOperation_s0109_afe0& operation); };
void hkWorld_s0108_29d0::queueOperation(const hkWorldOperation_s0109_afe0& operation) { p->push(operation); }

// @ 0x01088330
struct hkTransform_s01209f50;
class hkMotionState;
class hkSweptTransformUtil { public: static void warpTo(const hkTransform_s01209f50& transform, hkMotionState& state); };   // 0x0120a9a0
struct S_01088330 { char pad[16]; char sub; void m(void* a); };
void S_01088330::m(void* a) { hkSweptTransformUtil::warpTo(*(const hkTransform_s01209f50*)a, *(hkMotionState*)&sub); }

// @ 0x0112c53c
extern "C" __declspec(dllimport) int __stdcall __WSAFDIsSet(unsigned s, void* set);
extern "C" int __stdcall FUN_0112c53c(unsigned s, void* set) throw(...) { return __WSAFDIsSet(s, set); }
