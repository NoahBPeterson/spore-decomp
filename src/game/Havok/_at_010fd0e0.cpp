// Functions near 0x010fd0e0 whose own source file is not known yet.
struct hkAgentEntry;
extern "C" void __cdecl hkCapsuleTriangleAgent3_cleanup(hkAgentEntry* entry, void* agentData);   // 0x010fd0a0

// @ 0x010fd0e0
extern "C" void __cdecl hkCapsuleTriangleAgent3_destroy(hkAgentEntry* entry, void* agentData)
{
	hkCapsuleTriangleAgent3_cleanup(entry, agentData);
}
