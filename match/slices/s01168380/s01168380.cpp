// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// RenderWare audio: MPEG decoder layer setup (0x01168380).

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
