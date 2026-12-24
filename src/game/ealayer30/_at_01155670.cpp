// ealayer30 profiler singleton accessor. Its own translation unit: retail's build of 0x01155670 keeps
// `this` in esi across the call to Profiler_Init (0x01155090), which cl only does when the callee's body
// is not visible in the same translation unit.

struct ProfilerLayout;

struct System_s011549c0 {
	unsigned char mPad00[0x34];
	void* mpProfiler;                // +0x34
	void* GetProfiler();
};

__declspec(noinline) ProfilerLayout* Profiler_Init(void* timeSource);   // 0x01155090

// @ 0x01155670
void* System_s011549c0::GetProfiler()
{
	if (mpProfiler == 0)
		mpProfiler = Profiler_Init(this);
	return mpProfiler;
}
