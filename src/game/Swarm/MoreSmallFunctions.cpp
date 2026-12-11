// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
typedef unsigned int size_t;

void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);

extern void __cdecl EASTL_allocator_deallocate(void*);

// @ 0x00a6b970
struct T_00a6b970 { T_00a6b970(); char d[156]; };
extern "C" void* FUN_00a6b970() throw(...) { return new("T_00a6b970", 0, 0u, (const char*)0, 0) T_00a6b970; }

// @ 0x00a89da0
struct V_00a89da0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void f(); };
struct E_00a89da0 { V_00a89da0* p;  };
struct cComponentVector_s00a8_9da0 { E_00a89da0* b; E_00a89da0* e; void Destroy(); };
void cComponentVector_s00a8_9da0::Destroy() {
 E_00a89da0* last = e;
 for (E_00a89da0* i = b; i < last; ++i) if (i->p) i->p->f();
 if (b && ((int*)b)[-1]) EASTL_allocator_deallocate(b);
}

// @ 0x00a983d0
struct T_00a983d0 { T_00a983d0(void*); char d[84]; };
extern "C" void* FUN_00a983d0(void* a) throw(...) { return new("n", 0, 0u, (const char*)0, 0) T_00a983d0(a); }
