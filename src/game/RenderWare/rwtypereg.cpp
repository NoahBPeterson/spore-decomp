// RenderWare 4 core: the arena type registry (rw::core::arena::rw_ArenaTypeRegistry): Find, Open, Add.
// Find is the byte-exact lifted version; Open and Add are the hand-written ones.

// rw::core::arena::ArenaTypeReg: one 0x14-byte registry record.
struct ArenaTypeReg
{
	unsigned int  id;          // +0x00
	void*         unfixCB;     // +0x04
	void*         refixCB;     // +0x08
	void*         fixupCB;     // +0x0c
	void*         destructCB;  // +0x10
};
// rw::core::arena::rw_ArenaTypeRegistry: {numUsed; numAlloc} header + record array.
struct rw_ArenaTypeRegistry
{
	unsigned int  m_numUsed;   // +0x00
	unsigned int  m_numAlloc;  // +0x04
	ArenaTypeReg  m_record[1]; // +0x08
	ArenaTypeReg* Add(unsigned int id);   // returns the new record
};

void* FUN_011eb0d0(void*);                                  // 0x011eb0d0  arena unfix callback
void* FUN_011fb220(void*);                                  // 0x011fb220  arena no-op callback
void* FUN_012057f0(void*);                                  // 0x012057f0  arena refix callback

// 0x011eb0a0: rw::core::arena::rw_ArenaTypeRegistry::Find. C++ lifted from retail's machine code by vs2005-cpp
// lift2il (the lifter alone); byte-exact. Machine-shaped on purpose.
// @ 0x011eb0a0
extern "C" int __fastcall FUN_011eb0a0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1;
    int t1003;
    int t2;
    int t3;
    int t1004;
    int t1005;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 4));
    t1002 = (int)((int)(self) + (int)8);
    t1 = (int)(t1001 << (int)2);
    t1003 = (int)(t1001 + t1);
    t2 = (int)(t1003 << (int)2);
    t3 = (int)((int)(self) + t2);
    t1004 = (int)(t3 + (int)8);
    if (t1002 != t1004) {
        t1005 = (int)((int)(a4));
        do {
            if ((int)*(int*)((char*)(t1002)) == t1005) {
                return (int)(t1002);
            }
            t1002 = (int)(t1002 + (int)20);
        } while (t1002 != t1004);
    }
    t1002 = (int)((int)0);
    return (int)(t1002);
}

// 011eb0e0: rw::core::arena::rw_ArenaTypeRegistry::Open -- first record of a block sized for `count` records.
// @ 0x011eb0e0
unsigned int* rw_ArenaTypeRegistry_Open(int self, int sizeBytes)
{
	unsigned int* p = (unsigned int*)((self + 3) & 0xfffffffc);
	*p = (unsigned int)((unsigned int)(self - (int)p) + (unsigned int)sizeBytes - 8u) / 0x14u;
	p[1] = 0;
	return p;
}

// 011eb110: rw::core::arena::rw_ArenaTypeRegistry::Add
// @ 0x011eb110
ArenaTypeReg* rw_ArenaTypeRegistry::Add(unsigned int id)
{
	ArenaTypeReg* slot = &m_record[m_numAlloc];
	m_numAlloc++;
	ArenaTypeReg r = { id, (void*)&FUN_011eb0d0, (void*)&FUN_011fb220,
	                   (void*)&FUN_012057f0, 0 };
	*slot = r;
	return slot;
}
