struct SL71 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    void v0a360(void*, void*);  // 0x00a0a360
};
// Small functions (accessors, forwarders) whose own source file is not known yet. They are here so that their callers link.
struct B { bool b; };

inline void* operator new(unsigned, void* p) { return p; }
struct RC { virtual void AddRef(); };

struct P { RC* p; P(const P& o) : p(o.p) { if (p) p->AddRef(); } };

// @ 0x00a6e9e0
struct HT_00a6e9e0 {
    struct node { const char* key; unsigned int pad[5]; node* mpNext; };
    struct iterator { node* mpNode; node** mpBucket; iterator(node* n, node** b) : mpNode(n), mpBucket(b) {} iterator(node** b) : mpNode(*b), mpBucket(b) {} iterator(const iterator& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {} };
    unsigned int pad0; node** mpBucketArray; unsigned int mnBucketCount;
    static bool __cdecl eq(const char* const&, node*);
    iterator find(const char* const& k);
};
HT_00a6e9e0::iterator HT_00a6e9e0::find(const char* const& k) {
    const unsigned char* c = (const unsigned char*)k;
    unsigned int h = 0x811c9dc5u;
    unsigned int ch;
    while ((ch = *c++) != 0) h = (h * 16777619u) ^ ch;
    const unsigned int cnt = mnBucketCount;
    const unsigned int n = h % cnt;
    node** const arr = mpBucketArray;
    node** const pBucket = arr + n;
    node* pNode = *pBucket;
    for (; pNode; pNode = pNode->mpNext)
        if (eq(k, pNode)) break;
    return pNode ? iterator(pNode, pBucket) : iterator(arr + cnt);
}

// @ 0x00a6ea80
struct T00a6ea80 { void* FUN_00a6ea80(void* o, int a); void m2(void* o, int a, B); };
void* T00a6ea80::FUN_00a6ea80(void* o, int a) { m2(o, a, B()); return o; }

// @ 0x00a6f010
struct T_00a6f010 {  unsigned a, b, c;  T_00a6f010() { a = 0; b = 0; c = 0; } };
struct V_00a6f010 { T_00a6f010* b; T_00a6f010* e; T_00a6f010* c; void FUN_00a6f010(unsigned n);
  void Fill(T_00a6f010* pos, unsigned n, const T_00a6f010& v); void Erase(T_00a6f010* f, T_00a6f010* l); };
void V_00a6f010::FUN_00a6f010(unsigned n) {
  if (n > (unsigned)(e - b)) { T_00a6f010 v; Fill(e, n - (unsigned)(e - b), v); }
  else Erase(b + n, e);
}

// @ 0x00a75010
struct FindStuffState_s00a7_5010 { char pad[0x1c]; bool field; bool IsFinished(); };
bool FindStuffState_s00a7_5010::IsFinished() { return field; }

// @ 0x00a7f430
struct W00a7f430 { int pad; P* b; P* e;
  void FUN_00a7f430(const P& v);
};
void W00a7f430::FUN_00a7f430(const P& v) { if (b < e) { new (b++) P(v); } else ((::SL71*)this)->v0a360((void*)(b), (void*)&(v)); }

// @ 0x00a98020
struct cHud_s00a9_8020 { char pad[0x10]; bool field; bool IsActive(); };
bool cHud_s00a9_8020::IsActive() { return field; }

// @ 0x00a9adf0
struct cFeedManager_s00a9_adf0 { char pad[0x20]; bool field; bool CheckA(); };
bool cFeedManager_s00a9_adf0::CheckA() { return field; }
