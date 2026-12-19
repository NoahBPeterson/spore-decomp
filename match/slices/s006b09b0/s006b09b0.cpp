// Slice s006b09b0: App::LRUCache subsystem (manager + per-key cache list).
// Compiled with /O2 /MD /Gy /EHsc /TP.
#include "s006b09b0.h"
#include <intrin.h>

// @ 0x6b09b0
// Lock-free append of a new node (built from `key`) to the 64-bit tagged-pointer queue at +0x10:
// helps advance the tail when it already has a successor, otherwise links the new node after
// the tail with a cmpxchg8b and then swings the tail pointer (0x6afc40).
extern "C" __int64 __fastcall FUN_0068c140(__int64* p);   // 0x0068c140 (AtomicRead64)
struct ThiscallExt68c1b0 { __int64 FUN_0068c1b0(int a, int b); };   // 0x0068c1b0 (AtomicExchange64)
struct C_6afc40 { __int64 f(int node, __int64 expected); };     // 0x006afc40
struct C_6b0720 { void* f(void* out, void* src); };             // 0x006b0720

__declspec(noinline) void CacheSub60::Update(Key20* key) {
  __int64 newNode;
  ((C_6b0720*)this)->f(&newNode, key);
  __int64 zero;
  ((ThiscallExt68c1b0*)&zero)->FUN_0068c1b0(0, 0);
  char* nn = (char*)(int)FUN_0068c140(&newNode);
  *(int*)(nn + 0x18) = (int)zero;
  *(int*)(nn + 0x1c) = (int)((unsigned __int64)zero >> 32);

  __int64 tail;
  ((ThiscallExt68c1b0*)&tail)->FUN_0068c1b0(0, 0);
  __int64* head = (__int64*)((char*)this + 0x10);
  for (;;) {
    tail = *head;
    __int64 next;
    char* t = (char*)(int)FUN_0068c140(&tail);
    next = *(__int64*)(t + 0x18);
    __int64 a = FUN_0068c140(head);
    __int64 b = FUN_0068c140(&tail);
    if ((int)a != (int)b || (int)((unsigned __int64)a >> 32) != (int)((unsigned __int64)b >> 32))
      continue;
    if ((int)FUN_0068c140(&next) != 0) {
      int succ = (int)FUN_0068c140(&next);
      __int64 snapshot = tail;
      __int64 expected = FUN_0068c140(&snapshot);
      unsigned hi = ((unsigned)((unsigned __int64)expected >> 32) | (succ >> 31)) + 1;
      __int64 nv = ((__int64)hi << 32) | (unsigned)succ;
      _InterlockedCompareExchange64((volatile __int64*)head, nv, expected);
    } else {
      int fresh = (int)FUN_0068c140(&newNode);
      char* tn = (char*)(int)FUN_0068c140(&tail);
      __int64 nextCopy = next;
      __int64 expected = FUN_0068c140(&nextCopy);
      unsigned hi = ((unsigned)((unsigned __int64)expected >> 32) | (fresh >> 31)) + 1;
      __int64 nv = ((__int64)hi << 32) | (unsigned)fresh;
      if (_InterlockedCompareExchange64((volatile __int64*)(tn + 0x18), nv, expected) == expected)
        break;
    }
  }
  ((C_6afc40*)head)->f((int)FUN_0068c140(&newNode), tail);
}

// @ 0x6b0ce0
void Cache::A(Key12* e, int v) {
  Key20 t;
  t.a = e->a;
  t.b = e->b;
  t.c = e->c;
  t.mode = 1;
  t.value = v;
  sub.Update(&t);
}

// @ 0x6b0d20
void Cache::B(Key12* e) {
  Key20 t;
  t.mode = 0;
  t.a = e->a;
  t.b = e->b;
  t.c = e->c;
  t.value = 0;
  sub.Update(&t);
}

// @ 0x6b0d60
void Cache::C(Key12* e) {
  Key20 t;
  t.mode = 2;
  t.a = e->a;
  t.b = e->b;
  t.c = e->c;
  t.value = 0;
  sub.Update(&t);
}

// @ 0x6b0b80
uint64_t CacheList::Remove(const Key12& k) {
  Entry* end = vec.end;
  Entry* it = vec.begin;
  if (it != end) {
    do {
      if (it->a == k.a && it->b == k.b && it->c == k.c) {
        uint32_t score = it->score;
        _ReadWriteBarrier();
        Entry* last = vec.end;
        uint64_t rv = (uint64_t)(-(int64_t)score);
        ++it;
        if (it < last) {
          Entry* p = it - 1;
          do { *p = *it; ++p; ++it; } while (it != last);
        }
        vec.end = (Entry*)((uint32_t)vec.end - 0x10);
        return rv;
      }
      ++it;
    } while (it != end);
  }
  return 0;
}
// @ 0x6b0f40
int64_t CacheList::AddOrUpdate(const Key12& k, uint32_t score) {
  for (Entry* it = vec.begin; it != vec.end; ++it) {
    if (it->a == k.a && it->b == k.b && it->c == k.c) {
      uint32_t old = it->score;
      it->score = score;
      int64_t delta = (int64_t)score - (int64_t)old;
      total += delta;
      return delta;
    }
  }
  Entry tmp;
  tmp.a = k.a;
  tmp.b = k.b;
  tmp.c = k.c;
  tmp.score = score;
  if (vec.end < vec.cap) {
    Entry* pos = vec.end;
    vec.end = pos + 1;
    if (pos != 0) *pos = tmp;
  } else {
    vec.DoInsertValue(vec.end, tmp);
  }
  total += (int64_t)score;
  return (int64_t)score;
}

// The real LRUCache constructor: two bases (vptr at +0; vptr + atomic refcount at +4), an intrusive_ptr
// at +0x0c, an eastl::map at +0x1c, an intrusive list at +0x34, two intrusive_ptrs at +0x54/+0x58 and the
// +0x60 member (ctor 0x006b0900). Each subobject with a destructor is one EH state (0..6).
struct CB0_s006b0c00 {
  uint32_t vt0;
  CB0_s006b0c00() { vt0 = (uint32_t)g_14095cc; }
  ~CB0_s006b0c00();
};
struct CB1_s006b0c00 {
  uint32_t vt1;
  long refcnt;
  CB1_s006b0c00() { vt1 = (uint32_t)g_13ef094; long* p = &refcnt; _InterlockedExchange(p, 0); }
  ~CB1_s006b0c00();
};
struct CPtr_s006b0c00 {
  int p;
  CPtr_s006b0c00(int a) : p(a) { if (a != 0) ((RefObj*)(a + 4))->v0(); }
  ~CPtr_s006b0c00();
};
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct CAnchor_s006b0c00 {
  void* right; void* left; void* parent; uint32_t color;
  CAnchor_s006b0c00() { memset(&left, 0, 12); }
};
struct CMap_s006b0c00 {
  uint8_t compare;            // +0x18 (eastl::less, rb_base)
  CAnchor_s006b0c00 anchor;   // +0x1c
  uint32_t size;              // +0x2c
  uint32_t allocator;         // +0x30
  CMap_s006b0c00() {
    anchor.right = &anchor;
    anchor.left = &anchor;
    anchor.parent = 0;
    *(uint8_t*)&anchor.color = 0;
    size = 0;
  }
  ~CMap_s006b0c00();
};
struct CList_s006b0c00 {
  void* next; void* prev;
  CList_s006b0c00() { next = this; prev = this; }
  ~CList_s006b0c00();
};
struct CRef_s006b0c00 {
  void* p;
  CRef_s006b0c00() : p(0) {}
  ~CRef_s006b0c00();
};
struct Cache_s006b0c00 : CB0_s006b0c00, CB1_s006b0c00 {
  CPtr_s006b0c00 m0c;         // +0x0c
  uint32_t m10;               // +0x10
  uint8_t m14, m15;           // +0x14
  CMap_s006b0c00 map;         // +0x18
  CList_s006b0c00 list;       // +0x34
  uint32_t m3c;               // +0x3c
  uint64_t m40;               // +0x40
  uint32_t m48, m4c;          // +0x48
  uint32_t capacity;          // +0x50
  CRef_s006b0c00 stream;      // +0x54
  CRef_s006b0c00 job;         // +0x58
  uint32_t m5c;               // +0x5c
  CacheSub60 sub;             // +0x60
  Cache_s006b0c00(int a, int b);
  static int SetVtables(Cache_s006b0c00* c, int a) {
    c->vt0 = (uint32_t)g_14096c4;
    c->vt1 = (uint32_t)g_14096c0;
    return a;
  }
};

// @ 0x6b0c00
Cache_s006b0c00::Cache_s006b0c00(int a, int b)
  : m0c(SetVtables(this, a)), m10(b), m14(0), m15(0), m40(0), m48(0), m4c(0), capacity(9000)
{
  sub.Init();
}

// @ 0x6b0da0
void** Cache::Insert(void** out, uint32_t key, uint32_t val) {
  uint32_t payload = (uint32_t)FUN_006b08a0((void*)key, (void*)val);
  uint32_t* node = (uint32_t*)FUN_00f473a0(0xc, "App", 0, 0, g_13ebb38, 0xd1);
  if (node + 2 != 0) {
    node[2] = payload;
  }
  node[0] = (uint32_t)&nodeNext;
  node[1] = nodePrev;
  *(uint32_t*)nodePrev = (uint32_t)node;
  nodePrev = (uint32_t)node;
  *out = node;
  Key12 k;
  k.a = key;
  k.b = val;
  k.c = (uint32_t)node;
  ((Map*)&m18)->Insert(&key, &k, (void*)((uint32_t)out & 0xffffff00));
  ((uint8_t*)this)[0x15] = 1;
  return out;
}

// @ 0x6b0e40
void Cache::Clear() {
  ((Map*)&m18)->DoNukeSubtree(m24);
  m20 = (uint32_t)&m1c;
  m24 = 0;
  ((uint8_t*)this)[0x28] = 0;
  m2c = 0;
  m1c = (uint32_t)&m1c;
  uint32_t base = (uint32_t)&nodeNext;
  while (nodeNext != base) {
    uint32_t node = nodeNext;
    uint32_t payload = *(uint32_t*)(node + 8);
    if (payload != 0) {
      uint32_t buf = *(uint32_t*)(payload + 0x10);
      if (buf != 0 && *(int*)(buf - 4) != 0) {
        FUN_00f47380((void*)buf);
      }
      FUN_00f47380((void*)payload);
    }
    uint32_t n = nodeNext;
    uint32_t prev = *(uint32_t*)(n + 4);
    uint32_t next = *(uint32_t*)n;
    *(uint32_t*)prev = next;
    *(uint32_t*)(next + 4) = prev;
    FUN_00f47380((void*)n);
  }
  m40 = 0;
  ((uint8_t*)this)[0x15] = 1;
}

// @ 0x6b0ed0
Cache* Cache_Create(uint32_t a, uint32_t b) {
  return new ("App/LRUCache", 0, 0, 0, 0) Cache(a, b);
}

// @ 0x6b10a0
bool CacheList::Load(Callback38* cb) {
  Key12 local[16];
  uint32_t n = 0;
  for (Entry* it = vec.begin; it != vec.end; ++it) {
    if (cb->Call38(it) != 0) {
      return true;
    }
    if (it->b == 0xb1b104) {
      local[n++] = *reinterpret_cast<Key12*>(it);
    } else {
      if (FUN_0067dcd0()->Call14(it, 0)) {
        return true;
      }
    }
  }
  if (n != 0) {
    if (FUN_0067de30()->Call44((int)n, local)) {
      return true;
    }
  }
  return false;
}

// @ 0x6b1200
// Deserializes one per-key cache list from `s`. `p` points at the caller's
// remaining-byte counter and `q` receives the 64-bit running total read from the
// head of the blob. The entry count is read into a local; each entry consumes 12
// stream bytes and the header (total + count) consumes 12 bytes.
bool CacheList::Read(Stream* s, uint32_t* p, uint64_t* q) {
  uint32_t size = p[0];
  if (size < 0xc) return false;
  p[0] = size - 0xc;
  if (!FUN_0093a800(s, &total, 1, 0)) return false;
  *q = (uint64_t)total;
  uint32_t count;
  if (!FUN_0093a780(s, &count, 1, 0)) return false;
  uint32_t need = count * 12;
  uint32_t left = p[0];
  if (left < need) return false;
  p[0] = left - need;
  uint64_t sum = 0;
  vec.Reset();
  vec.Prepare(count);
  Entry tmp;
  tmp.a = m00;
  tmp.b = 0;
  tmp.c = 0;
  while (count != 0) {
    --count;
    if (!FUN_0093a780(s, &tmp.c, 1, 0)) return false;
    if (!FUN_0093a780(s, &tmp.b, 1, 0)) return false;
    if (!FUN_0093a780(s, &tmp.score, 1, 0)) return false;
    if (vec.end < vec.cap) {
      Entry* pos = vec.end;
      vec.end = pos + 1;
      if (pos != 0) *pos = tmp;
    } else {
      vec.DoInsertValue(vec.end, tmp);
    }
    sum += tmp.score;
  }
  if (total != (int64_t)sum) return false;
  return true;
}

// @ 0x6b13b0
bool Cache::ReadStream(Stream* s) {
  int magic = 0;
  if (!FUN_0093a780(s, &magic, 1, 0) || magic != 0x4c525531) return false;
  int count = 0;
  if (!FUN_0093a780(s, &count, 1, 0)) return false;
  if ((uint32_t)count + 4 > s->GetSize()) return false;
  if (!s->SetPosition(count, 0)) return false;
  uint32_t n = 0;
  if (!FUN_0093a780(s, &n, 1, 0)) return false;
  if (n > s->Get2()) return false;
  while (n != 0) {
    if (n < 8) return false;
    n -= 8;
    Key12 k;
    if (!FUN_0093a800(s, &k, 1, 0)) return false;
    void* nodeOut = 0;
    Insert(&nodeOut, k.a, k.b);
    uint32_t node = (uint32_t)nodeOut;
    CacheList* cl = 0;
    if (node != (uint32_t)&nodeNext) {
      cl = (CacheList*)*(uint32_t*)(node + 8);
    }
    uint64_t v = 0;
    if (!cl->Read(s, &n, &v)) return false;
    m40 += v;
  }
  return true;
}

struct AutoJob {
  RecordJob* p;
  AutoJob() : p(0) {}
  ~AutoJob() { if (p != 0) p->Release(); }
};

// @ 0x6b14f0
void Cache::Load() {
  Clear();
  AutoJob obj;
  Key12 key;
  key.a = 0x2e5a9763;
  key.b = 0x2e5a9763;
  key.c = 0;
  if (((RecordProvider*)m0c)->GetRecordJob((Record12*)&key, (void**)&obj.p, 1, 3, 1, 0)) {
    if (!ReadStream((Stream*)obj.p->Step())) {
      Clear();
    }
    obj.p->Close();
  }
}

// @ 0x6b15b0
// Rebuilds the per-world cache lists: asks the +0x0C provider for its 12-byte
// world records, skips the 0x2e5a9763 marker records, looks each key up in the
// map at +0x18, inserts a fresh list node when absent, and for keys not yet in
// the list creates a job whose score is folded into the running total at +0x40.
void Cache::Refresh() {
  struct RecordVec { Record12* begin; Record12* end; Record12* cap; } recs = { 0, 0, 0 };
  ((RecordProvider*)m0c)->GetRecords(&recs, 0);

  Record12* endSaved = recs.end;
  Record12* it = recs.begin;
  if (it != endSaved) {
    do {
      if (it->b != 0x2e5a9763) {
        uint32_t raw = it->c;
        uint32_t cls = raw & 0xc0000000;
        uint32_t score = (cls == 0x40000000)
                             ? (((raw & 0xff0000) | cls) & 0xffff00ff)
                             : 0;

        Key12 key;
        key.a = it->a;
        key.b = score;
        key.c = 0;
        void* found = 0;
        ((Map*)&m18)->Find((uint32_t*)&found, &key);
        uint32_t listHead = (uint32_t)&nodeNext;
        uint32_t node = (found != (void*)((uint32_t)&m1c))
                            ? *(uint32_t*)((uint32_t)found + 0x18)
                            : listHead;
        if (node == listHead) {
          void* nodeOut = 0;
          Insert(&nodeOut, key.a, score);
          node = (uint32_t)nodeOut;
        }

        CacheList* cl = (node != listHead) ? (CacheList*)*(uint32_t*)(node + 8) : 0;
        Entry* e = cl->vec.begin;
        for (; e != cl->vec.end; ++e) {
          if (e->a == it->a && e->b == it->b && e->c == it->c)
            break;
        }
        if (e == cl->vec.end) {
          AutoJob job;
          if (((RecordProvider*)m0c)->GetRecordJob(it, (void**)&job.p, 1, 6, 1, 0)) {
            uint32_t v = job.p->Step()->Value();
            m40 += (uint64_t)cl->AddOrUpdate(*(Key12*)it, v);
            job.p->Close();
            uint32_t head = (uint32_t)&nodeNext;
            uint32_t nxt = *(uint32_t*)node;
            if (head != node && head != nxt) {
              **(uint32_t**)(nxt + 4) = head;
              **(uint32_t**)(node + 4) = nxt;
              **(uint32_t**)(head + 4) = node;
              uint32_t oldHeadPrev = *(uint32_t*)(head + 4);
              *(uint32_t*)(head + 4) = *(uint32_t*)(nxt + 4);
              *(uint32_t*)(nxt + 4) = *(uint32_t*)(node + 4);
              *(uint32_t*)(node + 4) = oldHeadPrev;
            }
            ((uint8_t*)this)[0x15] = 1;
          }
        }
      }
      it = (Record12*)((char*)it + 0xc);
    } while (it != endSaved);
  }
  if (recs.begin != 0 && ((uint32_t*)recs.begin)[-1] != 0)
    FUN_00f47380(recs.begin);
}

// @ 0x6b17a0
void Cache::Init() {
  MemStream* s = (MemStream*)FUN_00f473a0(0x24, "App/LRUCache/MemoryStream", 0, 0, 0, 0);
  if (s != 0) {
    s->Ctor("LRUCache/MemoryStream");
  } else {
    s = 0;
  }
  if (s != (MemStream*)stream) {
    if (s != 0) {
      s->AddRef();
    }
    MemStream* old = (MemStream*)stream;
    stream = (RefObj*)s;
    if (old != 0) {
      old->Release();
    }
  }
  SetSomething(1, 1.0f);
  Load();
  Refresh();
  helperafdd0();
  ((uint8_t*)this)[0x14] = 1;
  ((uint8_t*)this)[0x15] = 0;
}

// @ 0x6b1860
void Cache::Shutdown() {
  ((uint8_t*)this)[0x14] = 0;
  if (job != 0) {
    job->m0((void*)1);
    if (job != 0) {
      Job* j = job;
      job = 0;
      j->GetStatus();
    }
    ((uint8_t*)this)[0x15] = 1;
  }
  if (((uint8_t*)this)[0x15] != 0) {
    helperafdd0();
    helperafe80();
  }
  Clear();
  RefObj* s = stream;
  if (s != 0) {
    stream = 0;
    s->Release();
  }
}
// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}

// ---------------------------------------------------------------------------
// 0x006b1000: the same code as 0x006b1000, for the type used here.
// ---------------------------------------------------------------------------
namespace port_006b1000 {
struct Key {
    unsigned mnInstance;
    unsigned mnType;
    unsigned mnGroup;
    unsigned mnExtra;
};
struct Manager {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Notify(int nEvent, const Key& key) = 0;            // +0x3c
};
Manager* __cdecl GetManager();                                      // 0x0067de30
struct Sink {
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0a() = 0;
    virtual void Slot0b() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot0d() = 0;
    virtual void Slot0e() = 0;
    virtual void Slot0f() = 0;
    virtual void Remove(const Key& key) = 0;                        // +0x40
};
static inline Key* Copy(const Key* pFirst, const Key* pLast, Key* pDest)
{
    for (; pFirst != pLast; ++pDest, ++pFirst)
        *pDest = *pFirst;
    return pDest;
}
static inline void Destroy(Key* pFirst, Key* pLast)
{
    for (; pFirst < pLast; ++pFirst)
        pFirst->~Key();
}
// eastl::vector<Key>
struct KeyVector {
    Key* mpBegin;
    Key* mpEnd;
    Key* mpCapacity;
    Key* begin() { return mpBegin; }
    Key* end() { return mpEnd; }
    Key* erase(Key* first, Key* last)
    {
        Key* const position = Copy(last, mpEnd, first);
        Destroy(position, mpEnd);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct CacheArea {
    int              mnData00[2];
    __int64 mnTotal;                   // +0x08
    KeyVector        mKeys;         // +0x10
    __int64 Flush(Sink* pSink);
};

// @ 0x006b1000
__int64 CacheArea::Flush(Sink* pSink)
{
    for (Key *p = mKeys.begin(), *pEnd = mKeys.end(); p != pEnd; ++p) {
        if (p->mnType == 0xb1b104)
            GetManager()->Notify(1, *p);
        pSink->Remove(*p);
    }
    const __int64 nTotal = mnTotal;
    mnTotal = 0;
    mKeys.clear();
    return nTotal;
}
}  // namespace port_006b1000
