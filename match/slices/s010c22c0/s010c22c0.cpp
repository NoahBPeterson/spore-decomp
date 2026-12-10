// Flags: /O2 /MD /Gy /vc71 /TP
// Small Havok helpers (0x010c22c0, 0x010fd0e0, 0x010ff880, 0x01101fd0): a linked-list range setter, the capsule/triangle
// agent3 destroy entry (tail-calls cleanup), a MOPP code size step and a 32-byte copy.

// ---- 0x010c22c0: remember the last node and value of two chains -------------------------------------------------------
struct hkChainNode
{
	int m_pad00;
	int m_value;                // +0x04
	int m_pad08;
	hkChainNode* m_next;        // +0x0c
};

class hkChainRange
{
public:
	void set(hkChainNode* a, hkChainNode* b);   // 0x010c22c0
	char m_pad00[4];
	char m_valid;               // +0x04
	char m_pad05[3];
	hkChainNode* m_lastA;       // +0x08
	int m_valueA;               // +0x0c
	hkChainNode* m_lastB;       // +0x10
	int m_valueB;               // +0x14
};

// @ 0x010c22c0
void hkChainRange::set(hkChainNode* a, hkChainNode* b)
{
	hkChainNode* p = a;
	while (p->m_next != 0)
		p = p->m_next;
	m_lastA = p;
	m_valueA = a->m_value;
	p = b;
	while (p->m_next != 0)
		p = p->m_next;
	m_lastB = p;
	m_valueB = b->m_value;
	m_valid = 1;
}

// ---- 0x010ff880 ---------------------------------------------------------------------------------------------------------
void FUN_0110fdd0(unsigned char* p, void* arg);            // 0x0110fdd0

// @ 0x010ff880
unsigned char* FUN_010ff880(unsigned char* out, unsigned char* src, void* arg)
{
	unsigned char* p = src + 0xc;
	FUN_0110fdd0(p, arg);
	out[2] = p[2];
	return src + ((((int)p[1] + (int)p[2] * 4 + (int)p[0]) * 2 + 0x1f) & ~0xf);
}

// ---- 0x01101fd0: 32-byte copy ---------------------------------------------------------------------------------------------
class hkCopy32
{
public:
	hkCopy32& copyFrom(const hkCopy32& s);   // 0x01101fd0
	unsigned int w[8];
};

// @ 0x01101fd0
hkCopy32& hkCopy32::copyFrom(const hkCopy32& s)
{
	w[0] = s.w[0];
	w[1] = s.w[1];
	w[2] = s.w[2];
	w[3] = s.w[3];
	w[4] = s.w[4];
	w[5] = s.w[5];
	w[6] = s.w[6];
	w[7] = s.w[7];
	return *this;
}
