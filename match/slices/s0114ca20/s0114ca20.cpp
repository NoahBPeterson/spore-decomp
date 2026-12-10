// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
// Small RenderWare audio / filesystem / atom helpers (0x0114ca20, 0x011ea7c0, 0x011ea8d0, 0x011eaef0).

namespace rw { namespace audio { namespace core {
class SinePlayer
{
public:
	static int PreProcess(SinePlayer* self, int a, int b, int c);   // 0x0114ca20
	char m_pad00[0x40];
	int m_param40;                                                  // +0x40
};
} } }

// @ 0x0114ca20 ?PreProcess@SinePlayer@core@audio@rw@@SAHPAV1234@HHH@Z
int rw::audio::core::SinePlayer::PreProcess(SinePlayer* self, int a, int b, int c)
{
	self->m_param40 = c;
	return 0;
}

namespace rw { namespace core { namespace filesys {
struct AsyncOp
{
	char m_pad00[0x18];
	unsigned __int64 m_size;                                        // +0x18
};
unsigned __int64 GetSize(const AsyncOp* op);                        // 0x011ea7c0
} } }

// @ 0x011ea7c0 ?GetSize@filesys@core@rw@@YA_KPBUAsyncOp@123@@Z
unsigned __int64 rw::core::filesys::GetSize(const AsyncOp* op)
{
	return op->m_size;
}

namespace rw { namespace core { namespace stdc {
unsigned int* Memset32(unsigned int* dst, unsigned int value, unsigned int count);   // 0x011ed2a0
void MemFill8(void* dst, unsigned char value, unsigned int count);                  // 0x011ea8d0
} } }

// @ 0x011ea8d0 ?MemFill8@stdc@core@rw@@YAXPAXEI@Z
void rw::core::stdc::MemFill8(void* dst, unsigned char value, unsigned int count)
{
	Memset32((unsigned int*)dst, value * 0x01010101u, count);
}

namespace rw { namespace core { namespace atom {
class StaticAtomTable
{
public:
	unsigned short At(const char* name) const;                      // 0x011eaef0
	void Find(const char* name, unsigned short* out) const;         // 0x011eadb0
};
} } }

// @ 0x011eaef0 ?At@StaticAtomTable@atom@core@rw@@QBEGPBD@Z
unsigned short rw::core::atom::StaticAtomTable::At(const char* name) const
{
	// the lookup writes the atom into the argument's own slot, as retail does
	Find(name, (unsigned short*)&name);
	return *(unsigned short*)&name;
}
