// s00ebebc0 -- SPUI badge / tutorial window placement helpers.
// Rebuilt from the shipped PE.  The module walks engine UI objects through
// their vtables and through a global layout manager; a few helpers use the
// MSVC thiscall convention and are modelled as member functions.

typedef unsigned char byte;
typedef unsigned int  uint;

// ---------------------------------------------------------------------------
// engine helpers
// ---------------------------------------------------------------------------
int*  __cdecl FUN_0067dd50();                              // 0x0067dd50
int*  __cdecl SP_App();                                    // 0x0067dd10
int*  __cdecl FUN_00eeca30(int resource);                  // 0x00eeca30
int*  __cdecl FUN_00eec0d0();                              // 0x00eec0d0
struct CreatureBase
{
	void __thiscall Hide();                                // 0x00c0f280
	void __thiscall Show();                                // 0x00c0f2b0
};
void  __cdecl SP_cSPCreatureBase_Hide(void* p);             // 0x00c0f280
void  __cdecl SP_cSPCreatureBase_Show(void* p);             // 0x00c0f2b0
void* __fastcall VecClear(void* self);                      // 0x00743b50 (ecx = this)
void* __fastcall SPUIHelpers_CenterWindowInRect(void* self); // 0x00810000 (cSPUILayout constructor, ecx = this)
int*  __cdecl FUN_00b18e00(void* app);                     // 0x00b18e00
int   __cdecl FUN_00efe6a0(void* id);                      // 0x00efe6a0
int*  __cdecl FUN_00efc910();                              // 0x00efc910
int   __cdecl FUN_00eec870(int p);                         // 0x00eec870
void* __cdecl operator_new(uint size, const char* file, int a, int b, int c, int d); // 0x00f473a0
void  __cdecl operator_delete__(void* p);                  // 0x00f47380
void* __cdecl eastl_vector_insert(void* dst, void* src, int size); // 0x011e0744
void  __cdecl eastl_vector_insert_boundary(void* dst, void* src, void* end); // 0x011e0744
void* __cdecl EAAllocate(uint size, const char* name, int a, int b, const char* file, int line); // 0x00f473a0
void  __cdecl FUN_004c0530(void* v, void* src, int n);     // 0x004c0530
void  __cdecl FUN_00b93c60(int n, void* v);                // 0x00b93c60
void  __cdecl FUN_00b8ef40(void* v);                       // 0x00b8ef40
void* __cdecl SPUIHelpers_GetMainWindowArea(void* out);    // 0x00805ea0
void  __cdecl SPUIHelpers_SetWindowImage(void* w, void* img, uint a); // 0x00807bb0

// window accessor used by the pixel writers
void __fastcall FUN_007c4180(void* self, float* out, float* in); // 0x007c4180

// ---------------------------------------------------------------------------
// engine globals
// ---------------------------------------------------------------------------
extern "C" void* DAT_016c744c;                             // 0x016c744c
extern "C" byte  DAT_016c7494;                             // 0x016c7494
extern "C" byte  DAT_016c7488[];                           // 0x016c7488
extern "C" float DAT_01485720;                             // 0x01485720
extern "C" float DAT_01471064;                             // 0x01471064
extern "C" float DAT_013ebc5c;                             // 0x013ebc5c
extern "C" float DAT_013f4fd0;                             // 0x013f4fd0
extern "C" void* DAT_013cc480;                             // 0x013cc480
extern "C" char  DAT_013f09b4[];                           // 0x013f09b4
extern "C" char  DAT_013ebb38[];                           // 0x013ebb38
extern "C" void* DAT_013f01bc;                             // 0x013f01bc
extern "C" uint  DAT_015a9614;                             // 0x015a9614
extern "C" void* DAT_016c7aa4;                             // 0x016c7aa4

// ---------------------------------------------------------------------------
// thiscall helpers / engine object shapes
// ---------------------------------------------------------------------------
struct WinProc
{
	int __thiscall GetPriority();                          // 0x00e31100
};

struct LayoutMgr
{
	int* __thiscall Next(int* cursor);                     // 0x00b72230
};

struct Transform
{
	void __thiscall xform(float* out, float* in);          // 0x007c4180
};

// The viewer getter takes no arguments; its caller supplies the projection inputs.
struct ProjectionApp
{
	virtual void Slot0();
	virtual void Slot1();
	virtual void Slot2();
	virtual void Slot3();
	virtual void Slot4();
	virtual void Slot5();
	virtual void Slot6();
	virtual void Slot7();
	virtual void Slot8();
	virtual void Slot9();
	virtual void Slot10();
	virtual void Slot11();
	virtual void Slot12();
	virtual void Slot13();
	virtual void Slot14();
	virtual void Slot15();
	virtual void Slot16();
	virtual void Slot17();
	virtual void Slot18();
	virtual void Slot19();
	virtual void Slot20();
	virtual void Slot21();
	virtual Transform* GetViewer();
};

// Value and copy semantics mirror EA::Point2DT<float> in the window interface.
struct Point2D
{
    float x, y;
    Point2D() {}
    Point2D(float px, float py) : x(px), y(py) {}
    Point2D(const Point2D& other) : x(other.x), y(other.y) {}
};

struct UiWindow
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual bool IsPointInWindow(Point2D point);
    virtual void Slot48();
    virtual void Slot49();
    virtual bool ScreenToWindow(Point2D point, Point2D& output);
};

struct UiLayout
{
    UiWindow* FindWindowByID(uint id, bool recursive); // 0x008105b0
    bool SetVisibility(bool visible);                  // 0x00810590
    bool Init(const void* key, bool a, uint b);        // 0x008120d0
};

// The cell pool at DAT_016c744c (thiscall members; this = the pool object).
struct BadgePool
{
	void Init(int a, int b);                               // 0x00b72080
	uint Alloc();                                          // 0x00b72160
	int* At(uint key);                                     // 0x00b72210
	int* Next(int* cursor);                                // 0x00b72230
};
struct SPVectorU { void DoInsertKey4(uint* pos, const uint& value); };   // 0x00b96600
struct BadgeImage { uint tag; int x, y, z; };
struct BadgeObj { BadgeImage fn25190(byte* flag); };                     // 0x00f25190 (hidden result pointer, ret 8)
// The object at [DAT_016c7aa4 + 0x74] (thiscall members).
struct WorldObj74
{
	int* Get8c();                                          // 0x00ff3f00
	void* Lookup(int id);                                  // 0x00f3d780
	int* Get130();                                         // 0x00f3bcb0
	BadgeObj* FUN_00f3e8a0(int id);                        // 0x00f3e8a0
};
static inline BadgePool* Pool() { return (BadgePool*)DAT_016c744c; }
static inline WorldObj74* Obj74() { return *(WorldObj74**)((byte*)DAT_016c7aa4 + 0x74); }

// A generic engine object exposing a vtable.
struct VObj
{
	void* vtbl[1];
};

static void* vtfn(void* o, int off)
{
	return *(void**)((byte*)(*(void***)o) + off);
}

// ---------------------------------------------------------------------------
// Deactivate -- tear down the active badge window set
// @ 0x00ebebc0
int FUN_00ebebc0()
{
    int* app = FUN_0067dd50();
    void* rect = (*(void* (__thiscall*)(void*))(*(void***)app)[7])(app);
    Point2D screen((float)*(int*)((byte*)rect + 8), (float)*(int*)((byte*)rect + 0xc));
    int cursor = ((WinProc*)DAT_016c744c)->GetPriority();
    for (int* e = ((LayoutMgr*)DAT_016c744c)->Next(&cursor); e;
         e = ((LayoutMgr*)DAT_016c744c)->Next(&cursor))
    {
        if (((e[6] - e[5]) & ~3) != 0)
        {
            UiWindow* win = ((UiLayout*)e[0xa])->FindWindowByID(0x100a0000, true);
            Point2D pos;
            win->ScreenToWindow(screen, pos);
            if (win->IsPointInWindow(pos))
                return *(int*)e[5];
        }
    }
    return 0;
}

// ---------------------------------------------------------------------------
// FUN_00ebecc0 -- compute the on-screen rect of a resource by id
// @ 0x00ebecc0
void FUN_00ebecc0(float* out, int resource)
{
    void* res = FUN_00eeca30(resource);
    ProjectionApp* app = reinterpret_cast<ProjectionApp*>(SP_App());
    float* position = (*(float* (__thiscall*)(void*))(*(void***)res)[0xb])(res);
    float local[3];
    app->GetViewer()->xform(local, position);
    float area[4];
    SPUIHelpers_GetMainWindowArea(area);
    out[0] = (local[0] + 1.0f) * area[2] * 0.5f;
    out[1] = (1.0f - local[1]) * area[3] * 0.5f;
}

// ---------------------------------------------------------------------------
// FUN_00ebed50 -- show/hide the badge creature and notify the badge object
// @ 0x00ebed50
void FUN_00ebed50(int enable)
{
	int* mgr = FUN_00eec0d0();
	if (mgr == 0)
		return;

	int* creature  = (*(int* (__thiscall*)(void*, uint))(*(void***)mgr)[3])(mgr, 0xce9f6639);
	int* objA      = (*(int* (__thiscall*)(void*, uint))(*(void***)mgr)[3])(mgr, 0x175cdc9);
	int* objB      = (*(int* (__thiscall*)(void*, uint))(*(void***)mgr)[3])(mgr, 0x3a25119);

	if (creature != 0)
	{
		*(byte*)((byte*)creature + 0xf90) = enable;
		int* v = (int*)FUN_00b18e00(mgr);
		if (v != 0 && (*(bool (__thiscall*)(void*))(*(void***)v)[0x27])(v))
		{
			if ((byte)enable == 0)
				((CreatureBase*)creature)->Hide();
			else
				((CreatureBase*)creature)->Show();
		}
	}
	else if (objA != 0)
	{
		(*(void (__thiscall*)(void*, byte))(*(void***)objA)[0x15])(objA, enable);
	}
	else if (objB != 0)
	{
		(*(void (__thiscall*)(void*, byte))(*(void***)objB)[0x18])(objB, enable);
	}

	if (mgr[5] != 0)
		(*(void (__thiscall*)(void*, byte))(*(void***)mgr[5])[4])((void*)mgr[5], enable);
}

// ---------------------------------------------------------------------------
// FUN_00ebee10 -- bounding box (with 25px padding) for a list of resources
// @ 0x00ebee10
float* FUN_00ebee10(float* out, int* list)
{
	float lo[2];

	if (DAT_016c7494 == 0)
	{
		float* p = out;
		FUN_00ebecc0(lo, *(int*)*list);
		lo[0] = p[0];
		out[0] = lo[0] - 25.0f;
	}
	else
	{
		lo[0] = 0.0f;
		lo[1] = 0.0f;
		int* end = (int*)list[1];
		for (int* it = (int*)*list; it != end; ++it)
		{
			void* res = FUN_00eeca30(*it);
			void* app = SP_App();
			int   id  = (*(int (__thiscall*)(void*))(*(void***)res)[0xb])(res);
			float local[2];
			void* xf = (*(void* (__thiscall*)(void*, float*, int))(*(void***)app)[0x16])(app, local, id);
			((Transform*)xf)->xform(local, (float*)id);
			float area[4];
			SPUIHelpers_GetMainWindowArea(area);
			lo[0] += (local[0] + 1.0f) * area[2] * 0.5f;
			lo[1] += (1.0f - local[1]) * area[3] * 0.5f;
		}
		int n = (int)(((char*)list[1] - (char*)*list) >> 2);
		float inv = 1.0f / (float)n;
		lo[0] *= inv;
		lo[1] *= inv;
		out[0] = lo[0] - 25.0f;
	}

	out[3] = lo[1] + 25.0f;
	out[2] = lo[0] + 25.0f;
	out[1] = lo[1] - 25.0f;
	return out;
}

// ---------------------------------------------------------------------------
// FUN_00ebefa0 -- insert a range into the layout event vector (eastl::vector<int>)
extern "C" void* __cdecl memcpy(void* dst, const void* src, uint size);                 // 0x011e0744
extern "C" __declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, uint size);  // 0x013cc480

struct Vec14
{
	int* begin;
	int* end;
	int* cap;
	void FUN_00ebefa0(int* pos, const int* first, const int* last, void* extra); // 0x00ebefa0
};

// ---------------------------------------------------------------------------
// FUN_00ebf160 -- create the badge layout windows
// @ 0x00ebf160
void FUN_00ebf160()
{
	int* obj = (int*)operator_new(0x1c, DAT_013f09b4, 0, 0, 0, 0);
	if (obj != 0)
		VecClear((void*)obj);
	DAT_016c744c = obj;
	Pool()->Init(0x30, 0x40);

	void* windows[64];
	for (int i = 0; i < 0x40; ++i)
	{
		void* w = operator_new(0x18, DAT_013f09b4, 0, 0, 0, 0);
		if (w != 0)
			SPUIHelpers_CenterWindowInRect(w);
		windows[i] = w;
		((UiLayout*)w)->Init(DAT_016c7488, true, 0x3469e7a3);
	}

	for (int i = 0x40; i != 0; --i)
	{
		uint key = Pool()->Alloc();
		int* e = Pool()->At(key);
		int* old = (int*)e[0xa];
		int* nw = (int*)windows[i - 1];
		if (nw != old)
		{
			if (nw != 0)
				(*(void (__thiscall*)(void*))(*(void***)nw)[1])(nw);
			e[0xa] = (int)nw;
			if (old != 0)
				(*(void (__thiscall*)(void*))(*(void***)old)[2])(old);
		}
		byte* src = (byte*)e[6];
		byte* dst = (byte*)e[5];
		eastl_vector_insert(dst, src, 0);
		e[6] += (int)((src - dst) >> 2) * -4;
		((UiLayout*)e[0xa])->SetVisibility(false);
	}
}

// ---------------------------------------------------------------------------
// FUN_00ebf290 -- place or refresh the badge for one scenario object
// @ 0x00ebf290
void FUN_00ebf290(int obj, int* cursor)
{
	int rating = FUN_00efe6a0((void*)obj);
	FUN_00ebed50(rating == 0);

	if (rating != 1)
		return;

	int* target = FUN_00efc910();
	float box[4];
	FUN_00ebecc0(box, obj);

	float left   = box[0] - 25.0f;
	float top    = box[1] - 25.0f;
	float right  = box[0] + 25.0f;
	float bottom = box[1] + 25.0f;

	int it = ((WinProc*)DAT_016c744c)->GetPriority();
	for (int* e = Pool()->Next(&it); e != 0; e = Pool()->Next(&it))
	{
		if (((e[6] - e[5]) & ~3) == 0)
			continue;
		if ((int*)*(int*)e[5] == target)
			continue;
		if (!(*(float*)(e + 3) > left))
			continue;
		if (!(right > *(float*)(e + 1)))
			continue;
		if (!(*(float*)(e + 4) > top))
			continue;
		if (!(bottom > *(float*)(e + 2)))
			continue;

		int* a = e + 5;
		int* endp = (int*)a[1];
		if (endp < (int*)a[2])
		{
			a[1] = (int)(endp + 1);
			if (endp != 0)
				*endp = obj;
		}
		else
		{
			((SPVectorU*)a)->DoInsertKey4((uint*)endp, (const uint&)obj);
		}

		float tmp[4];
		float* r = FUN_00ebee10(tmp, a);
		*(float*)(e + 1) = r[0];
		*(float*)(e + 2) = r[1];
		*(float*)(e + 3) = r[2];
		*(float*)(e + 4) = r[3];
		*(byte*)(e + 0xb) = 1;
		return;
	}

	int* e = Pool()->Next(cursor);
	if (e == 0)
		return;

	*(float*)(e + 1) = left;
	*(float*)(e + 2) = top;
	*(float*)(e + 3) = right;
	*(float*)(e + 4) = bottom;

	int* a = e + 5;
	int* endp = (int*)a[1];
	if (endp < (int*)a[2])
	{
		a[1] = (int)(endp + 1);
		if (endp != 0)
			*endp = obj;
	}
	else
	{
		((SPVectorU*)a)->DoInsertKey4((uint*)endp, (const uint&)obj);
	}
	*(byte*)(e + 0xb) = 0;
}

static __forceinline void SwapEventPointers(int*& first, int*& second)
{
    int* temporary = first;
    first = second;
    second = temporary;
}

// The retail vector stores an eight-byte allocator slot after its three pointers.
struct EventVector
{
    int* begin;
    int* end;
    int* capacity;
    uint allocator[2];
    EventVector(int count, const void* alloc); // 0x00b93c60
    EventVector& operator=(const EventVector& other); // 0x00b8ef40
    void swap(EventVector& other);
};

// ---------------------------------------------------------------------------
// FUN_00ebf480 -- swap two layout event vectors
// @ 0x00ebf480
void EventVector::swap(EventVector& other)
{
    int* av = begin;
    if ((av == 0 || av[-1] != 0) && (other.begin == 0 || other.begin[-1] != 0))
    {
        SwapEventPointers(begin, other.begin);
        SwapEventPointers(end, other.end);
        SwapEventPointers(capacity, other.capacity);
        return;
    }
    EventVector temporary(end - begin, allocator);
    int bytes = (char*)end - (char*)begin;
    int* storage = temporary.begin;
    temporary.end = (int*)eastl_vector_insert(storage, begin, bytes) + (bytes >> 2);
    *this = other;
    other = temporary;
    if (storage != 0 && storage[-1] != 0)
        operator_delete__(storage);
}

// ---------------------------------------------------------------------------
// FUN_00ebf530 -- merge one badge rectangle into another
// The badge rectangle FUN_00ebf530 merges: its bounds and the eastl::vector<int> of resources it covers.
struct BadgeBox_ebf530 {
	float x0, y0, x1, y1;
	BadgeBox_ebf530() {}
	void operator=(const BadgeBox_ebf530& o) { x0 = o.x0; y0 = o.y0; x1 = o.x1; y1 = o.y1; }
};
struct InsertTag_ebf530 {};
void* __cdecl memcpy_thunk_ebf530(void* dst, const void* src, uint size);   // 0x011e0744 (the memcpy thunk)
struct BadgeVec_ebf530
{
	int* mpBegin;
	int* mpEnd;
	int* mpCapacity;
	int  mAllocator[2];
	void DoInsertRange(int* pos, int* first, int* last, InsertTag_ebf530 tag);   // 0x00ebefa0
	void insert(int* pos, int* first, int* last) { InsertTag_ebf530 tag; DoInsertRange(pos, first, last, tag); }
	int* erase(int* first, int* last)
	{
		memcpy_thunk_ebf530(first, last, (uint)((char*)mpEnd - (char*)last));
		mpEnd -= (last - first);
		return first;
	}
	void clear() { erase(mpBegin, mpEnd); }
};
BadgeBox_ebf530 GetBadgeBounds_ebf530(const BadgeVec_ebf530& list);            // 0x00ebee10
struct Badge_ebf530
{
	int             mField00;
	BadgeBox_ebf530 mBounds;     // +0x04
	BadgeVec_ebf530 mResources;  // +0x14
	int             mField28;
	byte            mbDirty;     // +0x2c
};

// @ 0x00ebf530
void FUN_00ebf530(Badge_ebf530* dst, Badge_ebf530* src)
{
	dst->mResources.insert(dst->mResources.mpEnd, src->mResources.mpBegin, src->mResources.mpEnd);
	dst->mBounds = GetBadgeBounds_ebf530(dst->mResources);
	dst->mbDirty = 1;
	src->mResources.clear();
}

// ---------------------------------------------------------------------------
// FUN_00ebf5b0 -- lay out all active badges
// @ 0x00ebf5b0
void FUN_00ebf5b0()
{
	int it = ((WinProc*)DAT_016c744c)->GetPriority();
	int* e = Pool()->Next(&it);
	while (e != 0)
	{
		byte* s = (byte*)e[6];
		byte* d = (byte*)e[5];
		eastl_vector_insert(d, s, 0);
		e[6] += (int)((s - d) >> 2) * -4;
		((UiLayout*)e[0xa])->SetVisibility(false);
		e = Pool()->Next(&it);
	}

	int cursor = ((WinProc*)DAT_016c744c)->GetPriority();
	int* cur = FUN_00efc910();
	if (cur != 0)
		FUN_00ebf290((int)cur, &cursor);
	int* other = Obj74()->Get8c();
	if (other != 0 && other != cur)
		FUN_00ebf290((int)other, &cursor);

	// drop stale entries from the active list
	int mgr = *(int*)(*(int*)((byte*)DAT_016c7aa4 + 0x74) + 0x10);
	int* begin;
	if (*(uint*)(mgr + 0x2c24) < 0x3fffffff)
		begin = (int*)(*(uint*)(mgr + 0x2c24) * 0x238 + *(int*)(mgr + 0x2c10));
	else
		begin = *(int**)(mgr + 0x2c14);
	int* end = *(int**)(mgr + 0x2c14);
	int* p = begin;
	while (p != end)
	{
		if ((int*)p + 1 != cur)
			FUN_00ebf290((int)(p + 1), &cursor);
		uint flags;
		do
		{
			flags = (uint)*p;
			p += 0x8e;
			if ((flags >> 0x1e) & 1)
				break;
		} while ((int)*p < 0);
	}

	// pairwise non-overlapping placement
	bool moved;
	do
	{
		moved = false;
		int it2 = ((WinProc*)DAT_016c744c)->GetPriority();
		int* a = Pool()->Next(&it2);
		while (a != 0)
		{
			if (((a[6] - a[5]) & ~3) != 0 && *(byte*)(a + 0xb) != 0 && (int*)*(int*)a[5] != cur)
			{
				int it3 = it2;
				int* b = Pool()->Next(&it3);
				while (b != 0)
				{
					if (a != b && ((b[6] - b[5]) & ~3) != 0 &&
					    (int*)*(int*)b[5] != cur &&
					    (float)b[2] <= (float)a[3] && (float)a[3] != (float)b[2] &&
					    (float)a[2] <= (float)b[3] && (float)b[3] != (float)a[2] &&
					    (float)b[1] <= (float)a[4] && (float)a[4] != (float)b[1] &&
					    (float)a[1] <= (float)b[4] && (float)b[4] != (float)a[1])
					{
						FUN_00ebf530((Badge_ebf530*)a, (Badge_ebf530*)b);
						moved = true;
						break;
					}
					b = Pool()->Next(&it3);
				}
			}
			a = Pool()->Next(&it2);
		}
	} while (moved);

	// attach the badge image to every remaining entry
	int it4 = ((WinProc*)DAT_016c744c)->GetPriority();
	for (int* w = Pool()->Next(&it4); w != 0; w = Pool()->Next(&it4))
	{
		if (((w[6] - w[5]) & ~3) == 0)
			continue;
		void* res = Obj74()->Lookup(*(int*)w[5]);
		if (res == 0)
			continue;
		int img = FUN_00eec870((int)res);
		int n = (w[6] - w[5]) >> 2;
		if (n != 0)
		{
			byte flag = 0;
			int* first = (int*)*(int*)w[5];
			int* curObj = Obj74()->Get8c();
			BadgeImage data;
			if (curObj == first)
			{
				int* q = Obj74()->Get130();
				data.x = *(int*)q;
				data.y = q[1];
				data.z = q[2];
				data.tag = 0x2f7d0004;
			}
			else
			{
				data = Obj74()->FUN_00f3e8a0(*first)->fn25190(&flag);
			}
			int* win = (int*)((UiLayout*)w[0xa])->FindWindowByID(0x100a0000, true);
			SPUIHelpers_SetWindowImage(win, &data, 0xffffffff);
			((UiLayout*)w[0xa])->SetVisibility(true);
			(*(void (__thiscall*)(void*, uint))(*(void***)win)[0x17])(win, flag ? DAT_015a9614 : 0xffffffff);

			int* w2 = (int*)((UiLayout*)w[0xa])->FindWindowByID(0x100a0200, true);
			(*(void (__thiscall*)(void*, int))(*(void***)w2)[0x17])(w2, img);
			int* w3 = (int*)((UiLayout*)w[0xa])->FindWindowByID(0x100a0002, true);
			(*(void (__thiscall*)(void*, int, int))(*(void***)w3)[0x1f])(w3, 1, 0);
			int* w4 = (int*)((UiLayout*)w[0xa])->FindWindowByID(0x100a0003, true);
			(*(void (__thiscall*)(void*, int, int))(*(void***)w4)[0x1f])(w4, 1, 0);
			int* w5 = (int*)((UiLayout*)w[0xa])->FindWindowByID(0x100a1000, true);
			(*(void (__thiscall*)(void*, int, int))(*(void***)w5)[0x1f])(w5, 1, 0);
			int* w6 = (int*)((UiLayout*)w[0xa])->FindWindowByID(0xffffffff, true);
			(*(void (__thiscall*)(void*, float, float))(*(void***)w6)[0x19])(w6,
				(*(float*)(w + 3) + *(float*)(w + 1)) * 0.5f,
				(*(float*)(w + 4) + *(float*)(w + 2)) * 0.5f);

			if (n > 1)
			{
				int* a2 = (int*)((UiLayout*)w[0xa])->FindWindowByID(0x100a0002, true);
				(*(void (__thiscall*)(void*, int, int))(*(void***)a2)[0x1f])(a2, 1, 1);
			}
			if (n > 2)
			{
				int* a3 = (int*)((UiLayout*)w[0xa])->FindWindowByID(0x100a0003, true);
				(*(void (__thiscall*)(void*, int, int))(*(void***)a3)[0x1f])(a3, 1, 1);
				int* a4 = (int*)((UiLayout*)w[0xa])->FindWindowByID(0x100a1000, true);
				(*(void (__thiscall*)(void*, int, int))(*(void***)a4)[0x1f])(a4, 1, 1);
			}
		}
	}
}

// ---------------------------------------------------------------------------
// 0x00ebefa0: the same code as 0x00715ec0, for the type used here.
// ---------------------------------------------------------------------------
void* __cdecl operator new[](unsigned nSize, const char* pName, int nFlags, unsigned nDebugFlags, const char* pFile, int nLine);   // 0x00f473a0
namespace port_00ebefa0 {
namespace port_00715ec0 {
extern const char kVectorFile[];                                     // 0x013ebb38
extern const char kVectorName[];                                     // 0x013f09b4
}
namespace port_00715ec0 {
namespace port_009c1b70 {
struct Object;
typedef Object* Item;
static inline Item* UninitializedCopy(const Item* pFirst, const Item* pLast, Item* pDest)
{
    return (Item*)memcpy(pDest, pFirst, (unsigned)((const char*)pLast - (const char*)pFirst)) + (pLast - pFirst);
}
static inline Item* CopyBackward(const Item* pFirst, const Item* pLast, Item* pDestEnd)
{
    return (Item*)memmove(pDestEnd - (pLast - pFirst), pFirst, (unsigned)((const char*)pLast - (const char*)pFirst));
}
static inline Item* Copy(const Item* pFirst, const Item* pLast, Item* pDest)
{
    return (Item*)memcpy(pDest, pFirst, (unsigned)((const char*)pLast - (const char*)pFirst)) + (pLast - pFirst);
}
struct ForwardTag {};
// eastl::vector<Item>
struct ItemVector {
    Item* mpBegin;
    Item* mpEnd;
    Item* mpCapacity;
    int mnAllocator;
    static Item* DoAllocate(unsigned n) { return n ? (Item*)operator new[](n * sizeof(Item), kVectorName, 0, 0, kVectorFile, 0xd1) : 0; }
    void DoFree(Item* p) { if (p && ((unsigned*)p)[-1]) operator delete[](p); }
    static unsigned GetNewCapacity(unsigned n) { return n > 0 ? 2 * n : 1; }
    void DoInsertFromIterator(Item* position, const Item* first, const Item* last, ForwardTag tag);
};

// @ 0x00ebefa0
void ItemVector::DoInsertFromIterator(Item* position, const Item* first, const Item* last, ForwardTag)
{
    if (first != last) {
        const unsigned n = (unsigned)(last - first);
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            const unsigned nExtra = (unsigned)(mpEnd - position);
            Item* const pEnd = mpEnd;
            if (n < nExtra) {
                UninitializedCopy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Copy(first, last, position);
            }
            else {
                const Item* middle = first;
                middle += nExtra;
                UninitializedCopy(middle, last, mpEnd);
                mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, mpEnd);
                mpEnd += nExtra;
                CopyBackward(first, middle, position + nExtra);
            }
        }
        else {
            const unsigned nOldSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = GetNewCapacity(nOldSize);
            const unsigned nNewSize = nGrowSize > (nOldSize + n) ? nGrowSize : (nOldSize + n);
            Item* const pNewData = DoAllocate(nNewSize);
            Item* pNewEnd = UninitializedCopy(mpBegin, position, pNewData);
            pNewEnd = UninitializedCopy(first, last, pNewEnd);
            pNewEnd = UninitializedCopy(position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
}
}
}
}  // namespace port_00ebefa0
