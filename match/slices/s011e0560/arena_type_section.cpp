// Flags: /vc71 /O2 /MD /Gy /TP
// rw::core::arena (RenderWare 4, Visual C++ 2003): turn an arena section's type-id array into type registrations.

unsigned int __cdecl FUN_011e21b0(unsigned int typeId);   // 0x011e21b0 rw::core::arena::rw_FindTypeReg

struct ArenaTypeSection
{
	int m_pad00;
	unsigned int m_count;                        // +0x04
	unsigned int* m_types;                       // +0x08 (an offset from the section until fixed up)
};

// @ 0x011e5430
int __cdecl FUN_011e5430(ArenaTypeSection* s)
{
	s->m_types = (unsigned int*)((char*)s + (int)s->m_types);
	s->m_types[0] = 0;
	s->m_types[1] = 0x10030;
	s->m_types[2] = 0x10031;
	s->m_types[3] = 0x10032;
	for (unsigned int i = 0; i < s->m_count; ++i)
	{
		unsigned int id = s->m_types[i];
		s->m_types[i] = FUN_011e21b0(id);
	}
	return 1;
}
