// src/game/Swarm/MetaParticlesDescription.cpp -- migrated from slice(s) s00addb50 by tools/migrate/rewrite.py
// Object file: Swarm/MetaParticlesDescription.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include "SP/cConfigManager.h"
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cIParser.h"
struct RefObj;
struct T12;
namespace EA { namespace ArgScript { class cArguments; } }
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
struct cAppStateManagerOps {  // defined in SPEngine/SPAppStateManager.cpp
    void AddMessageView(EA::ArgScript::cArguments*, RefObj*, char);  // 0x007e4190
};
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
using EA::ArgScript::cArguments;

// unnamed retail callees and globals (address in the comment)
extern "C" char g_145b38c[], g_145b380[], vtbl_SlotMessage[], vtbl_UI_BehaviorMessage[], vtbl_cEditorResource[];   // vtables retail relocates here
extern const float g_1471064;             // 0x1471064
extern const float g_140f7ac;             // 0x140f7ac
extern const float g_1485720;             // 0x1485720

// ---- items of slice s00addb50 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void  (__thiscall *TC_v0)(void*);
typedef float (__thiscall *TC_fs)(void*, const char*);
typedef void* (__thiscall *TC_vps)(void*, void* out, const char* s);
#define VFN(obj, off, T) ((T)(*(void***)(obj))[((off) >> 2)])
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0xf473a0
struct cAppState {
};
#include "EA/Allocator/GlobalOperators.h"
#include "cSPVector3.h"
#include <new>
// This copy is not verified against retail.
__declspec(noinline) inline void* EASTL_Allocate(void*, unsigned int size, unsigned int alignment, unsigned int offset)  // 0x0042dee0
{
    if (alignment <= 8)
        return operator new[](size, "Editor", 0, 0, "EASTL/allocator.h", 0xd1);
    return operator new[](size, alignment, offset, "Editor", 0, 0, "EASTL/allocator.h", 0xe5);
}
namespace s004b5690 { namespace eastl {
struct sp_vector_allocator_s5690;      // only names the vector's allocator
template <class T, class A> struct vector_s5690 {
    T* mpBegin;                // +0x00
    T* mpEnd;                  // +0x04
    T* mpCapacity;             // +0x08
    unsigned int mAllocator[2];  // +0x0c
    vector_s5690() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~vector_s5690()
    {
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    bool empty() const { return mpBegin == mpEnd; }
    void clear() { ((Vec12*)this)->erase((T12*)mpBegin, (T12*)mpEnd); }   // 0x0050f740
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(T* position, const T& value);
};
// The body is here as well: with it in view cl knows that it keeps none of the addresses it gets. This copy is
// not verified against retail.
template <class T, class A>
__declspec(noinline) void vector_s5690<T, A>::DoInsertValue(T* position, const T& value)  // 0x004b5ad0
{
    if (mpEnd != mpCapacity) {
        const T* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        *mpEnd = *(mpEnd - 1);
        for (T* p = mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned int size = (unsigned int)(mpEnd - mpBegin);
        const unsigned int capacity = size ? size * 2 : 1;
        T* const data = (T*)EASTL_Allocate(&mAllocator, capacity * sizeof(T), 4, 0);
        T* end = data;
        for (T* p = mpBegin; p != position; ++p, ++end)
            *end = *p;
        *end = value;
        ++end;
        for (T* p = position; p != mpEnd; ++p, ++end)
            *end = *p;
        if (mpBegin && ((unsigned int*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = data;
        mpEnd = end;
        mpCapacity = data + capacity;
    }
}
}}
typedef s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690> PointVector;
struct SpVec3 {
    void* begin;                                    // +0
    void* end;                                      // +4
    void* cap;                                      // +8
};
extern const float g_1471064;             // 0x1471064
extern const float g_140f7ac;             // 0x140f7ac
extern const float g_1485720;             // 0x1485720
// ---- items of slice s00addb50 end

typedef rw::math::fpu::Vector3Template<float, 0> Vec3f;

// The view types of the camera action below are inferred, their names too. _ReadWriteBarrier() emits no code: it keeps cl from
// dropping the vtable and count that a base constructor stores before the derived one stores its own.
// The reference-counted interface at +8 of the camera action
struct ActionResource {
    const void* mVtable;
    ActionResource() { mVtable = vtbl_cEditorResource; _ReadWriteBarrier(); }
    void AddRef() { VFN(this, 0, TC_v0)(this); }
    void Release() { VFN(this, 4, TC_v0)(this); }
};
struct ActionCounted {
    const void* mVtable;
    int         mnRefCount;
    ActionCounted() : mnRefCount(0) { _ReadWriteBarrier(); }
};

struct CameraActionBase : ActionCounted, ActionResource {
    CameraActionBase()
    {
        ActionCounted::mVtable = g_145b38c;
        ActionResource::mVtable = g_145b380;
    }
};

// The camera action that the command fills in from its arguments
struct CameraPathAction : CameraActionBase {
    float        mDistance;            // +0x0c
    unsigned int mTargetID;            // +0x10
    cSPVector3   mTargetOffset;        // +0x14
    cSPVector3   mExtraTargetOffset;   // +0x20
    bool         mFollow;              // +0x2c
    char         m2d[0xf];
    bool         mWait;                // +0x3c
    bool         m3d;                  // +0x3d
    bool         mEase;                // +0x3e
    int          mType;                // +0x40
    bool         mEndAtStart;          // +0x44
    char         m48[0xc];
    float        mFieldOfView;         // +0x54
    float        mDuration;            // +0x58
    bool         m5c;                  // +0x5c
    bool         mSphere;              // +0x5d
    float        mNearClip;            // +0x60
    float        mFarClip;             // +0x64
    int          m68;
    PointVector  mPath;                // +0x6c
    cSPVector3   mPosition;            // +0x80
};

// The message that carries the action to the application state
struct ActionMessage {
    const void*     mVtable;
    volatile long   mnRefCount;        // +0x04
    ActionResource* mAction;           // +0x08
    int             m0c[9];
    unsigned int    mID;               // +0x30
    int             m34;
    unsigned int    mFlags;            // +0x38
    int             m3c;
    ActionMessage()
    {
        mID = 0;
        mVtable = vtbl_UI_BehaviorMessage;
        _InterlockedExchange(&mnRefCount, 0);
        mFlags = 0;
        mVtable = vtbl_SlotMessage;
    }
    void AddRef() { VFN(this, 4, TC_v0)(this); }
    void Release() { VFN(this, 8, TC_v0)(this); }
    void SetAction(ActionResource* action)
    {
        if ((mFlags & 1) && mAction)
            mAction->Release();
        mAction = action;
        if (action)
            action->AddRef();
        mFlags |= 1;
    }
};

// The script command: the parser at +4, the application state manager at +0xc
struct CameraPathCommand {
    const void*                 mVtable;
    EA::ArgScript::cIParser*    mParser;
    int                         m08;
    cAppStateManagerOps*        mStateManager;
};

inline void Assign(Vec3f& out, const Vec3f& v) { out.x = v.x; out.y = v.y; out.z = v.z; }

// @ 0x00ade1d0
void __fastcall FUN_00ade1d0(void* self, int /*edx*/, cArguments* args)
{
    CameraPathCommand* command = (CameraPathCommand*)self;
    args->MainArguments(0);

    CameraPathAction* action = new ("Simulator", 0, 0, 0, 0) CameraPathAction;
    if (action)
        action->ActionResource::AddRef();
    action->mPosition = cSPVector3(0.0f, 0.0f, 0.0f);
    action->mTargetOffset = cSPVector3(0.0f, 0.0f, 0.0f);
    action->mType = 3;
    action->mWait = true;
    action->mEase = false;
    action->mTargetID = 0;
    action->mExtraTargetOffset = cSPVector3(0.0f, 0.0f, 0.0f);
    action->mNearClip = 0.5f;
    action->mFarClip = 5000.0f;
    action->mEndAtStart = false;
    action->mFieldOfView = 0.0f;
    action->mDuration = 1.0f;
    action->mFollow = false;
    action->m3d = false;
    action->mDistance = 0.0f;
    action->mSphere = false;

    ActionMessage* message = new ("Simulator", 0, 0, 0, 0) ActionMessage;
    if (message)
        message->AddRef();
    message->mID = 0x04448b81;
    ActionResource* resource = action;
    message->SetAction(resource);

    if (args->HasFlag("noWait"))
        action->mWait = false;
    if (args->HasFlag("ease"))
        action->mEase = true;

    const char* const* value;
    if ((value = args->OptionArguments("target", 1)) != 0)
    {
        const char* name = value[0];
        action->mTargetID = EA::Hash::FNV1_String8(name, 0x811c9dc5, 1);
    }
    if ((value = args->OptionArguments("pos", 1)) != 0)
        Assign(action->mPosition, command->mParser->ParseVector3(value[0]));
    if ((value = args->OptionArguments("targetOffset", 1)) != 0)
        Assign(action->mTargetOffset, command->mParser->ParseVector3(value[0]));

    action->mPath.clear();
    int count;
    const char* const* points;
    if ((points = args->OptionArguments("path", &count, 1, 1000)) != 0) {
        for (int i = 0; i < count; ++i)
            action->mPath.push_back(command->mParser->ParseVector3(points[i]));
    } else if ((points = args->OptionArguments("pathEndStart", &count, 1, 1000)) != 0) {
        for (int i = 0; i < count; ++i)
            action->mPath.push_back(command->mParser->ParseVector3(points[i]));
        action->mEndAtStart = true;
    }

    if ((value = args->OptionArguments("fov", 1)) != 0)
        action->mFieldOfView = command->mParser->ParseFloat(value[0]);
    if ((value = args->OptionArguments("nearClip", 1)) != 0)
        action->mNearClip = command->mParser->ParseFloat(value[0]);
    if ((value = args->OptionArguments("farClip", 1)) != 0)
        action->mFarClip = command->mParser->ParseFloat(value[0]);
    if ((value = args->OptionArguments("duration", 1)) != 0)
        action->mDuration = command->mParser->ParseFloat(value[0]);

    command->mStateManager->AddMessageView(args, (RefObj*)message, 0);
    message->Release();
    resource->Release();
}
