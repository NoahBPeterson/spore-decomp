// Flags: /O2 /MD /Gy /TP
// Capsule/triangle agent3 destroy entry: the contact manager is not needed, cleanup does the work.
struct hkAgentEntry;
extern "C" void __cdecl hkCapsuleTriangleAgent3_cleanup(hkAgentEntry* entry, void* agentData);   // 0x010fd0a0

// retail declares a third argument (the contact manager); it is unused, so cleanup is a plain tail call
// @ 0x010fd0e0
extern "C" void __cdecl hkCapsuleTriangleAgent3_destroy(hkAgentEntry* entry, void* agentData)
{
	hkCapsuleTriangleAgent3_cleanup(entry, agentData);
}

