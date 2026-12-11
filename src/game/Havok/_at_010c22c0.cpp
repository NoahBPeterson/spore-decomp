// Functions near 0x010c22c0 whose own source file is not known yet.
extern "C" void FUN_0110fdd0(unsigned char* p, void* arg) throw(...);            // 0x0110fdd0

// @ 0x010ff880
unsigned char* FUN_010ff880(unsigned char* out, unsigned char* src, void* arg)
{
	unsigned char* p = src + 0xc;
	FUN_0110fdd0(p, arg);
	out[2] = p[2];
	return src + ((((int)p[1] + (int)p[2] * 4 + (int)p[0]) * 2 + 0x1f) & ~0xf);
}

class hkCopy32
{
public:
	hkCopy32& copyFrom(const hkCopy32& s);   // 0x01101fd0
	unsigned int w[8];
};

