// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// RenderWare audio plug-in helpers (0x0113a870, 0x0113ad50, 0x0113ba40, 0x0113c2d0, 0x0113c660): player constructor with its
// FIR engine, three plug-in setup routines that fold their latency into the system total, and a command that resets a player.

#include <new>
#include <string.h>

extern "C" char g_14b493c[];                    // vtable of the sample-rate-conversion plug-in (0x014b493c)

namespace rw { namespace audio { namespace core {
class FastFirEngine
{
public:
	FastFirEngine();                             // 0x0114e300
	int SetChannels(int inChannels, int outChannels);   // 0x0114e370
	char m_data[0x98];
};
} } }

// ---- 0x0113a870 ---------------------------------------------------------------------------------------------------------
struct SrcPlugIn
{
	void* m_vtable;                              // +0x00
	char m_pad04[0x1c];
	unsigned char m_inChannels;                  // +0x20
	unsigned char m_outChannels;                 // +0x21
	char m_pad22[0x2a];
	int m_pad4c;                                 // +0x4c
	rw::audio::core::FastFirEngine m_engine;     // +0x50
	int m_pade8;                                 // +0xe8

	SrcPlugIn()
	{
		m_vtable = g_14b493c;
	}
};

// @ 0x0113a870
bool FUN_0113a870(SrcPlugIn* self)
{
	if (self)
		new (self) SrcPlugIn();
	self->m_pad4c = 0;
	self->m_engine.SetChannels(self->m_inChannels, self->m_outChannels);
	self->m_pade8 = 0;
	return true;
}

// ---- plug-in setup routines ---------------------------------------------------------------------------------------------
extern const float g_13ef548;                    // 0x013ef548
extern const float g_145464c;                    // 0x0145464c

struct AudioSystemTotals
{
	char m_pad00[0x28];
	float m_latencyTotal;                        // +0x28
};

void FUN_0113ad10(unsigned char* plugIn, int size);   // 0x0113ad10
void FUN_0113c290(unsigned char* plugIn, int size);   // 0x0113c290
void FUN_0113c620(unsigned char* plugIn, int size);   // 0x0113c620

struct PlugInA
{
	char m_pad00[8];
	AudioSystemTotals* m_system;                 // +0x08
	char m_pad0c[0x0c];
	float m_latency;                             // +0x18
	char m_pad1c[0x0c];
	float m_p28;                                 // +0x28
	char m_pad2c[4];
	float m_p30;                                 // +0x30
	char m_pad34[4];
	float m_p38;                                 // +0x38
	char m_pad3c[0x64];
	int m_pa0;                                   // +0xa0
	char m_padA4[0x14];
	float m_pb8;                                 // +0xb8
	float m_pbc;                                 // +0xbc
	float m_pc0;                                 // +0xc0
};

// @ 0x0113ad50
bool FUN_0113ad50(PlugInA* p)
{
	FUN_0113ad10((unsigned char*)p, 0x28);
	// three parameter defaults (sample rate, gain, order), then their current values, then the latency
	p->m_p28 = 96000.0f;
	p->m_p30 = 1.0f;
	p->m_p38 = 3.0f;
	p->m_pb8 = p->m_p28;
	p->m_pbc = p->m_p30;
	p->m_pc0 = p->m_p38;
	p->m_pa0 = 0;
	float latency = 1500.0f;
	p->m_system->m_latencyTotal += latency - p->m_latency;
	p->m_latency = latency;
	return true;
}

struct PlugInB
{
	char m_pad00[8];
	AudioSystemTotals* m_system;                 // +0x08
	char m_pad0c[0x0c];
	float m_latency;                             // +0x18
	char m_pad1c[0x0c];
	float m_p28;                                 // +0x28
	char m_pad2c[0x78];
	float m_pa4;                                 // +0xa4
};

// @ 0x0113c2d0
bool FUN_0113c2d0(PlugInB* p)
{
	FUN_0113c290((unsigned char*)p, 0x28);
	float a = g_13ef548;
	p->m_p28 = a;
	p->m_pa4 = a;
	float latency = g_145464c;
	p->m_system->m_latencyTotal += latency - p->m_latency;
	p->m_latency = latency;
	return true;
}

struct PlugInC
{
	char m_pad00[8];
	AudioSystemTotals* m_system;                 // +0x08
	char m_pad0c[0x0c];
	float m_latency;                             // +0x18
	char m_pad1c[0x0c];
	float m_p28;                                 // +0x28
	char m_pad2c[4];
	float m_p30;                                 // +0x30
	char m_pad34[0x64];
	int m_p98;                                   // +0x98
	char m_pad9c[0x14];
	float m_pb0;                                 // +0xb0
	float m_pb4;                                 // +0xb4
};

// @ 0x0113c660
bool FUN_0113c660(PlugInC* p)
{
	FUN_0113c620((unsigned char*)p, 0x28);
	p->m_p28 = 96000.0f;
	p->m_p30 = 1.0f;
	p->m_pb0 = p->m_p28;
	p->m_pb4 = p->m_p30;
	p->m_p98 = 0;
	float latency = 700.0f;
	p->m_system->m_latencyTotal += latency - p->m_latency;
	p->m_latency = latency;
	return true;
}

// ---- 0x0113ba40: command that resets a player (queued commands are 8 bytes) ------------------------------------------------
struct QueuedNode
{
	char m_pad00[0x0c];
	QueuedNode* m_next;                          // +0x0c
};

struct PlayerSlot
{
	int m_value;                                 // +0x00
	char m_pad04[5];
	unsigned char m_flag;                        // +0x09
	char m_pad0a[2];
};

struct PlayerCursor                             // 0x10 bytes, cleared as a block
{
	int m_p00;                                   // +0x00
	int m_p04;                                   // +0x04
	short m_p08;                                 // +0x08
	unsigned char m_mode;                        // +0x0a
	unsigned char m_p0b;                         // +0x0b
	int m_p0c;                                   // +0x0c
};

struct PlayerState
{
	char m_pad00[0x4c];
	PlayerSlot m_slots[20];                      // +0x4c
	char m_pad13c[4];
	QueuedNode* m_head;                          // +0x140
	QueuedNode* m_tail;                          // +0x144
	PlayerCursor m_cursor;                       // +0x148
	char m_pad158[0x0e];
	unsigned char m_p166;                        // +0x166
	unsigned char m_p167;                        // +0x167
	unsigned char m_p168;                        // +0x168
};

struct PlayerCommand
{
	void* m_function;                            // +0x00
	PlayerState* m_player;                       // +0x04
};

// removes the first queued node and returns it (0 when the queue is empty)
static inline QueuedNode* PopQueued(PlayerState* p)
{
	QueuedNode* n = p->m_head;
	if (n != 0) {
		p->m_head = n->m_next;
		if (p->m_head == 0)
			p->m_tail = 0;
		n->m_next = 0;
	}
	return n;
}

// @ 0x0113ba40
int FUN_0113ba40(PlayerCommand* cmd)
{
	PlayerState* p = cmd->m_player;
	PlayerCursor* c = &p->m_cursor;
	memset(c, 0, sizeof(*c));
	c->m_mode = 4;
	// drop every queued node
	for (QueuedNode* n = PopQueued(p); n != 0; n = PopQueued(p)) {
	}
	for (int i = 0; i < 20; ++i) {
		p->m_slots[i].m_flag = 0;
		p->m_slots[i].m_value = 0;
	}
	p->m_p167 = 0;
	p->m_p168 = 0;
	p->m_p166 = 0x10;
	return 8;
}
