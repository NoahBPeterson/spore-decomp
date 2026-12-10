// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// RenderWare audio: MPEG decoder layer setup (0x01168380) and the arena section type fixup (0x011e5430).

namespace Snd {
class CMpegBase
{
public:
	virtual int OpenLayer();                     // 0x01168380
	char m_pad04[8];
	int m_frameSize;                             // +0x0c
	char m_pad10[8];
	unsigned char m_layer;                       // +0x18
	char m_pad19[0x1f];
	unsigned char m_stereoA;                     // +0x38
	unsigned char m_stereoB;                     // +0x39
	char m_pad3a;
	char m_halfRate;                             // +0x3b
	char m_pad3c[0x0c];
	unsigned char m_slots;                       // +0x48
};
}

// @ 0x01168380 ?OpenLayer@CMpegBase@Snd@@UAEHXZ
int Snd::CMpegBase::OpenLayer()
{
	unsigned char layer = m_layer;
	int slots = m_slots;
	if (layer == 1) {
		m_frameSize = (slots * 3) << 8;
		m_stereoA = layer;
		m_stereoB = layer;
		return 0;
	}
	m_frameSize = (slots * 9) << 8;
	if (layer == 3 && m_halfRate != 0)
		m_frameSize >>= 1;
	m_stereoA = 1;
	m_stereoB = 1;
	return 0;
}

// ---- 0x011e5430: turn the section's type-id array into type registrations ------------------------------------------------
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
	unsigned int* first = (unsigned int*)((char*)s + (int)s->m_types);
	s->m_types = first;
	first[0] = 0;
	s->m_types[1] = 0x10030;
	s->m_types[2] = 0x10031;
	s->m_types[3] = 0x10032;
	for (unsigned int i = 0; i < s->m_count; ++i)
		s->m_types[i] = FUN_011e21b0(s->m_types[i]);
	return 1;
}
