// Slice s006b27f0: SP save-area registration / teardown.
// Compiled with /O2 /MD /Gy /EHsc /TP /GS-.
#include "s006b27f0.h"

void* __cdecl operator new(size_t, const char*, int, int, int, int);   // EA::Allocator::ZoneObject::operator_new (0x926020)
void __cdecl operator delete(void* p);                                 // 0x00f47380

// @ 0x6b2aa0
void SaveMap5::Nuke(RBNode5* n) {
  while (n != 0) {
    Nuke(n->left);
    RBNode5* right = n->right;
    if (n->val.b != 0) {
      n->val.b->Release();
    }
    if (n->val.a != 0) {
      n->val.a->ref.Release();
    }
    EFree5(n);
    n = right;
  }
}

// @ 0x6b3610
void FUN_006b3610() {
  for (uint32_t* it = (uint32_t*)g_m5.root; it != &g_m5.head;
       it = (uint32_t*)RBTreeIncrement(it)) {
    ((SaveObj5*)it[5])->Call1c();
    ((SaveObj5*)it[5])->Call08();
  }
  g_m5.Nuke((RBNode5*)g_m5.nukep);
  g_m5.head = (uint32_t)&g_m5.head;
  g_m5.root = (uint32_t)&g_m5.head;
  g_m5.nukep = 0;
  *(uint8_t*)&g_m5.f10 = 0;
  g_m5.f14 = 0;
}

// @ 0x6b27f0
// SP::cAppSystem::CreateHTTPServer
bool __cdecl SP_cAppSystem_CreateHTTPServer(uint32_t id, const wchar_t* sub, IRef6** outServer, IRef6** outCache,
                                            uint32_t cacheArg, uint32_t extraGroup) {
    WStrA dir(GetDirFromID(id));
    dir.Append(sub, WStrEnd(sub));
    DbDirFiles* files = new("App", 0, 0, 0, 0) DbDirFiles(dir.mpBegin, 0);
    if (files) {
        files->ref.AddRef();
    }
    if (files == 0) {
        return false;
    }
    IRef6* cache = LRUCacheCreate(files, cacheArg);
    if (cache) {
        cache->AddRef();
    }
    if (cache == 0) {
        files->ref.Release();
        return false;
    }
    DbService* srv = F_6b00a0(files, cache);
    if (srv) {
        srv->ref.AddRef();
    }
    if (srv == 0) {
        cache->Release();
        files->ref.Release();
        return false;
    }
    srv->Release();
    ReadExtensionMappingsFromPropFile(0x1c7ac81, files);
    if (extraGroup) {
        files->SetMappingFile(extraGroup);
        ReadExtensionMappingsFromPropFile(extraGroup, files);
    }
    if (srv->Start(3, 4, 0)) {
        if (GetManager6()->RegisterDatabase(1, srv, 1000)) {
            *outServer = (IRef6*)srv;
            *outCache = cache;
            files->ref.Release();
            return true;
        }
        srv->Stop();
    }
    srv->Shutdown();
    srv->ref.Release();
    cache->Release();
    files->ref.Release();
    return false;
}

// @ 0x6b2b30
// OpenPreCommitFile
bool __cdecl OpenPreCommitFile(uint32_t id, const wchar_t* sub1, const wchar_t* sub2, IRef6** outServer, IRef6** outCache,
                      uint32_t cacheArg) {
    WStrA dir(GetDirFromID(id));
    dir.Append(sub1, WStrEnd(sub1));
    EnsureDirectoryExists(dir.mpBegin);
    dir.Append(sub2, WStrEnd(sub2));
    DbPackedFile* files = new("App", 0, 0, 0, 0) DbPackedFile(dir.mpBegin, 0);
    if (files) {
        files->ref.AddRef();
    }
    files->SetOption(0x12, g_13eb95c);
    files->Open(0);
    IRef6* cache = LRUCacheCreate(files, cacheArg);
    if (cache) {
        cache->AddRef();
    }
    if (cache == 0) {
        if (files) {
            files->ref.Release();
        }
        return false;
    }
    DbService* srv = F_6b00a0(files, cache);
    if (srv) {
        srv->ref.AddRef();
    }
    if (srv) {
        srv->Release();
        if (srv->Start(3, 6, 0)) {
            if (GetManager6()->RegisterDatabase(1, srv, 1000)) {
                *outServer = (IRef6*)srv;
                *outCache = cache;
                if (files) {
                    files->ref.Release();
                }
                return true;
            }
            srv->Stop();
        }
        srv->Shutdown();
        srv->ref.Release();
    }
    cache->Release();
    if (files) {
        files->ref.Release();
    }
    return false;
}

// @ 0x6b2dc0
// SP::CreateCachedDirectorySave
bool __cdecl SP_CreateCachedDirectorySave(uint32_t id, const wchar_t* sub1, const wchar_t* sub2, IRef6** outServer, IRef6** outCache,
                      uint32_t cacheArg) {
    WStrA dir(GetDirFromID(id));
    dir.Append(sub1, WStrEnd(sub1));
    EnsureDirectoryExists(dir.mpBegin);
    dir.Append(sub2, WStrEnd(sub2));
    DbXFile* files = new("App", 0, 0, 0, 0) DbXFile(dir.mpBegin, 0);
    if (files) {
        files->ref.AddRef();
    }
    files->SetOption(0x12, g_13eb95c);
    files->Open(0);
    IRef6* cache = LRUCacheCreate(files, cacheArg);
    if (cache) {
        cache->AddRef();
    }
    if (cache == 0) {
        if (files) {
            files->ref.Release();
        }
        return false;
    }
    DbService* srv = F_6b00a0(files, cache);
    if (srv) {
        srv->ref.AddRef();
    }
    if (srv) {
        srv->Release();
        if (srv->Start(3, 6, 0)) {
            if (GetManager6()->RegisterDatabase(1, srv, 1000)) {
                *outServer = (IRef6*)srv;
                *outCache = cache;
                if (files) {
                    files->ref.Release();
                }
                return true;
            }
            srv->Stop();
        }
        srv->Shutdown();
        srv->ref.Release();
    }
    cache->Release();
    if (files) {
        files->ref.Release();
    }
    return false;
}

// @ 0x6b3050
// `anonymous namespace'::cDirectoriesCheat::Execute
bool __cdecl cDirectoriesCheat_Execute(uint32_t id, const wchar_t* sub1, const wchar_t* sub2, IRef6** outFile) {
    WStrA dir(GetDirFromID(id));
    dir.Append(sub1, WStrEnd(sub1));
    EnsureDirectoryExists(dir.mpBegin);
    dir.Append(sub2, WStrEnd(sub2));
    DbPackedFile* files = new("App", 0, 0, 0, 0) DbPackedFile(dir.mpBegin, 0);
    if (files) {
        files->ref.AddRef();
    }
    if (files) {
        files->SetOption(0x12, g_13eb95c);
        files->Open(0);
        ((IRef6*)files)->Release();
        if (((DbService*)files)->Start(3, 6, 0)) {
            if (GetManager6()->RegisterDatabase(1, files, 1000)) {
                *outFile = (IRef6*)files;
                files->ref.AddRef();
                files->ref.Release();
                return true;
            }
            ((DbService*)files)->Stop();
        }
        ((DbService*)files)->Shutdown();
    }
    if (files) {
        files->ref.Release();
    }
    return false;
}

// @ 0x6b3240
// SP::CreatePackageSave
bool __cdecl SP_CreatePackageSave(uint32_t id, const wchar_t* sub1, const wchar_t* sub2, IRef6** outFile) {
    WStrA dir(GetDirFromID(id));
    dir.Append(sub1, WStrEnd(sub1));
    EnsureDirectoryExists(dir.mpBegin);
    dir.Append(sub2, WStrEnd(sub2));
    DbXFile* files = new("App", 0, 0, 0, 0) DbXFile(dir.mpBegin, 0);
    if (files) {
        files->ref.AddRef();
    }
    if (files) {
        files->SetOption(0x12, g_13eb95c);
        files->Open(0);
        ((IRef6*)files)->Release();
        if (((DbService*)files)->Start(3, 6, 0)) {
            if (GetManager6()->RegisterDatabase(1, files, 1000)) {
                *outFile = (IRef6*)files;
                files->ref.AddRef();
                files->ref.Release();
                return true;
            }
            ((DbService*)files)->Stop();
        }
        ((DbService*)files)->Shutdown();
    }
    if (files) {
        files->ref.Release();
    }
    return false;
}

// @ 0x6b3430
// SP::CreateLocationSave: with `package` set the path gets ".package" appended and goes through the
// directories cheat path, otherwise it is a plain directory save.
bool __cdecl SP_CreateLocationSave(uint32_t id, const wchar_t* name, IRef6** out, void* extra, bool package) {
    if (package) {
        WStrA path(name);
        path.Append(L".package", WStrEnd(L".package"));
        return cDirectoriesCheat_Execute(id, kEmpty13ec468, path.mpBegin, out);
    }
    return CreateDirectorySave(id, name, out, extra);
}

// @ 0x6b3760
// SP::RegisterSaveArea: g_m5[key] = RefPair(a, b)
void __cdecl SP_RegisterSaveArea(uint32_t key, void* a, void* b) {
  g_m5.Index(key) = RefPair5(a, b);
}
// --- equivalence checker address annotations
    void operator delete(void*); // 0x00f47380

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}

// ---------------------------------------------------------------------------
// 0x006b3680: the same code as 0x0091af40, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_006b3680 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Object {
    virtual int AddRef();
    virtual int Release();
};
struct Named { virtual void Method0(); };
struct NamedObject : Named, Object {};
struct NamedPtr {
    NamedObject* mpObject;
    NamedPtr(NamedObject* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    NamedPtr(const NamedPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~NamedPtr() { if (mpObject) mpObject->Release(); }
};
struct ObjectPtr {
    Object* mpObject;
    ObjectPtr(Object* p = 0) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ObjectPtr(const ObjectPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ObjectPtr() { if (mpObject) mpObject->Release(); }
};
struct Value {
    NamedPtr  mpFirst;
    ObjectPtr mpSecond;
    Value() {}
    Value(const Value& x);          // 0x006b1e90
    ~Value();                       // 0x006b1e20
};
struct Pair {
    unsigned first;
    Value second;
    Pair(const unsigned& a, const Value& b) : first(a), second(b) {}
};
struct Node {
    Node* mpNodeRight;      // +0x00
    Node* mpNodeLeft;       // +0x04
    Node* mpNodeParent;     // +0x08
    char  mColor;           // +0x0c
};
struct ValueNode : Node {
    Pair mValue;            // +0x10
};
Node* __cdecl RBTreeIncrement(const Node* pNode);                                         // 0x00921580
Node* __cdecl RBTreeDecrement(const Node* pNode);                                         // 0x009215c0
void __cdecl RBTreeInsert(Node* pNode, Node* pNodeParent, Node* pNodeAnchor, int side);   // 0x009216a0
struct InsertTag { bool mbUnique; InsertTag(bool b) : mbUnique(b) {} };
struct Iterator {
    Node* mpNode;
    Iterator(const Node* pNode) : mpNode((Node*)pNode) {}
    Iterator(const Iterator& x) : mpNode(x.mpNode) {}
    Pair* operator->() const { return &((ValueNode*)mpNode)->mValue; }
};
// eastl::map<unsigned, Value>
struct Map {
    int      mCompare;
    Node     mAnchor;           // +0x04
    unsigned mnSize;            // +0x14
    int      mAllocator;
    static bool IsLess(const unsigned& a, const unsigned& b) { return a < b; }
    static const unsigned& Key(const Node* pNode) { return ((const ValueNode*)pNode)->mValue.first; }
    Iterator end() { return Iterator(&mAnchor); }
    Iterator lower_bound(const unsigned& key);
    Iterator DoInsertValue(Iterator position, const Pair& value, InsertTag tag);    // 0x006b3520
    __forceinline Iterator insert(Iterator position, const Pair& value)
    {
        return DoInsertValue(position, value, InsertTag(false));
    }
    Node* DoInsertValue(const Pair& value);
    Node* DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft);
    Value& operator[](const unsigned& key);
};
__forceinline Iterator Map::lower_bound(const unsigned& key)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pRangeEnd = &mAnchor;
    while (pCurrent) {
        if (!IsLess(Key(pCurrent), key)) {
            pRangeEnd = pCurrent;
            pCurrent = pCurrent->mpNodeLeft;
        } else {
            pCurrent = pCurrent->mpNodeRight;
        }
    }
    return Iterator(pRangeEnd);
}
// The bodies of the insert functions are here, as in the original template: cl then knows what they do with the new value.
__declspec(noinline) Node* Map::DoInsertValueImpl(Node* pNodeParent, const Pair& value, bool bForceToLeft)
{
    const int side = (bForceToLeft || pNodeParent == &mAnchor || IsLess(value.first, Key(pNodeParent))) ? 0 : 1;
    ValueNode* const pNodeNew = (ValueNode*)Allocate(sizeof(ValueNode), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
    if (&pNodeNew->mValue)
        new (&pNodeNew->mValue) Pair(value);
    RBTreeInsert(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return pNodeNew;
}
__declspec(noinline) Node* Map::DoInsertValue(const Pair& value)
{
    Node* pCurrent = mAnchor.mpNodeParent;
    Node* pLowerBound = &mAnchor;
    bool  bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = IsLess(value.first, Key(pCurrent));
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight;
    }
    Node* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound == mAnchor.mpNodeLeft)
            return DoInsertValueImpl(pLowerBound, value, false);
        pLowerBound = RBTreeDecrement(pLowerBound);
    }
    if (IsLess(Key(pLowerBound), value.first))
        return DoInsertValueImpl(pParent, value, false);
    return pLowerBound;
}
__declspec(noinline) Iterator Map::DoInsertValue(Iterator position, const Pair& value, InsertTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        Node* const pNext = RBTreeIncrement(position.mpNode);
        if (IsLess(Key(position.mpNode), value.first) && IsLess(value.first, Key(pNext))) {
            if (position.mpNode->mpNodeRight)
                return Iterator(DoInsertValueImpl(pNext, value, true));
            return Iterator(DoInsertValueImpl(position.mpNode, value, false));
        }
        return Iterator(DoInsertValue(value));
    }
    if (mnSize && IsLess(Key(mAnchor.mpNodeRight), value.first))
        return Iterator(DoInsertValueImpl(mAnchor.mpNodeRight, value, false));
    return Iterator(DoInsertValue(value));
}

// @ 0x006b3680
Value& Map::operator[](const unsigned& key)
{
    Iterator it(lower_bound(key));
    if (it.mpNode == end().mpNode || IsLess(key, it->first))
        it = insert(it, Pair(key, Value()));
    return it->second;
}
}  // namespace port_006b3680
