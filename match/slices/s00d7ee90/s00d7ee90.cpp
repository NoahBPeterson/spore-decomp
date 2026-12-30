// Creature ability: pick up an object (or a fruit from its plant).
#include <math.h>

extern "C" unsigned g_1590c24, g_1590c28;

namespace SP {
unsigned GetCurrentGameMode();
namespace Pickup {
struct VecBase {
    float x, y, z;
    VecBase() {}
    VecBase(float px, float py, float pz) : x(px), y(py), z(pz) {}
    VecBase(const VecBase& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Vec : VecBase {
    Vec() {}
    Vec(float px, float py, float pz) : VecBase(px, py, pz) {}
    Vec(const VecBase& v) : VecBase(v) {}
    __forceinline void Set(const VecBase& v) { x = v.x; y = v.y; z = v.z; }
};
struct Box { Vec mMin, mMax; __forceinline Vec GetCenter() const; };
__forceinline VecBase operator*(const VecBase& v, float s) { return VecBase(v.x * s, v.y * s, v.z * s); }
__forceinline VecBase operator+(const VecBase& a, const VecBase& b) { return VecBase(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline VecBase operator-(const VecBase& a, const VecBase& b) { return VecBase(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline float LengthSquared(const VecBase& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
__forceinline Vec Box::GetCenter() const { return (mMin + mMax) * 0.5f; }
extern "C" Vec g_169f03c;
struct Creature;
struct OwnerRef {
    Creature* ptr;
    void FUN_00b5f950(Creature*);
};
struct Ornament {
    char reserved[0x108];
    OwnerRef owner;
};
template<int N, class Base> struct Skip : Skip<N-1,Base> { virtual void skip(Skip*); };
template<class Base> struct Skip<0,Base> : Base {};
struct Base {};
struct Carryable : Skip<11,Base> { virtual bool IsHeld(); };
struct Positioned : Skip<11,Base> { virtual const Vec& GetPosition(); };
struct Selectable : Skip<6,Positioned> { virtual bool IsSelected(); };
struct Bounded : Skip<7,Selectable> {
    virtual const Box& GetLocalExtents();
    virtual Box GetWorldExtents();
    virtual float GetRadius();
    virtual float GetFootprintRadius();
    virtual float GetHeight();
};
struct Object : Skip<15,Bounded> {
    virtual void* AsInterface(unsigned);
    virtual int AddRef();
    virtual int Release();
    char base[0x50-4];
    unsigned flags;
    char data[0x71-0x54];
    bool fixed;
    char field72[3];
    bool enabled, inView, supported;
    bool FUN_00c42e20();
};
struct Target {
    Object* ptr;
    Carryable* AsCarryable() const { return ptr ? (Carryable*)ptr->AsInterface(0x17f243b) : 0; }
    Ornament* AsOrnament() const { return ptr ? (Ornament*)ptr->AsInterface(0x398420d) : 0; }
    void FUN_00c70110(Object*);
};
struct Event { unsigned id; int bone; int data; };
struct Animation { char data[0x8c]; Event events[16]; unsigned count; };
struct Species { char data[0x15c]; int kind; };
struct Creature {
    char base[0xc0];
    Object loco;
    char data[0xb54-0xc0-sizeof(Object)];
    Animation* animation;
    unsigned flags;
    Species* FUN_00c04590();
    void FUN_00c1c5c0(int, const Vec&,const Vec&,float,float);
    bool FUN_00c1ac70(const Vec&,int,int,int,int,float);
    void FUN_00c14940(unsigned,Object*,int,int);
    void FUN_00c14910(unsigned,const Vec&,int);
    void FUN_00c12190(unsigned,int,int);
    bool FUN_00c123f0(unsigned);
    unsigned FUN_00c0e040();
    void* FUN_00c0f9b0(int, unsigned*);
    bool FUN_00c0f510(unsigned);
    void FUN_00c159c0(Object*,unsigned,int);
};
struct Model { char data[0x17c]; void* fruit; };
struct Scatter {
    char base[0x34];
    Object spatial;
    Model* FUN_00c3e790();
};
struct Plant { char base[0x5c]; int key; };
struct Fruit : Scatter {
    char data[0x158-sizeof(Scatter)];
    unsigned id, group, type, index, flags;
    unsigned harvested;
    Plant* FUN_00b058a0();
};
struct FruitMgr { Scatter* FUN_00b09b80(Plant*, unsigned, unsigned); };
struct Record { char base[16]; Scatter* plant; };
struct Plants { Record* FUN_00b2a690(unsigned,unsigned,unsigned); };
struct Slots { int* begin; };
struct Skeleton { Slots* FUN_004d9010(Model*); };
struct Asset { Skeleton* FUN_004df440(); };
struct Planet { Vec FUN_00b815a0(const Vec&); };
struct Message {
    Creature* who; Carryable* what; unsigned data;
    unsigned unused[2];
    Message(Creature* c, Carryable* o, unsigned d) : who(c), what(o), data(d) {}
};
struct Strategy { void FUN_00d39360(unsigned, const Message&); };
struct State {
    unsigned phase, anim, second;
    Target object;
    Fruit* fruit;
    bool special;
};
extern "C" Planet* FUN_00b3d350();
extern "C" Plants* FUN_00b3d3b0();
extern "C" FruitMgr* FUN_00b3d440();
extern "C" Asset* __stdcall FUN_00401090(int*);
extern "C" Strategy* FUN_00d38840();
extern "C" float FUN_0040ae50(const Vec&);
extern "C" Vec FUN_00436ce0(const Vec&);
extern "C" Vec FUN_00449c20(const Vec&);
extern "C" bool FUN_0041dd30(const Vec&, const Vec&);
extern "C" int FUN_00d7d370(Creature*, const Vec&);
extern "C" Ornament* FUN_00d7cf90(const Target&);
extern "C" void FUN_00d7d4a0(Ornament*,Creature*);

// The grasper slot to carry with, 0 when the animation names none or it is occupied.
__forceinline unsigned FreeSlot(Creature* self, int part)
{
    unsigned slot = 0;
    if (part != -1 && self->FUN_00c0f9b0(part,&slot) && !self->FUN_00c0f510(slot)) slot = 0;
    return slot;
}
__forceinline Object* ToObject(Scatter* scatter)
{
    if (scatter) return &scatter->spatial;
    return 0;
}
}
using namespace Pickup;

// @ 0x00d7ee90
// Walk to the object or plant fruit, play the pick-up animation, then hand it to the grasper.
bool PICK_UP_OBJECT_Tick(Creature* self, int, int, unsigned flags, int, State* state)
{
    bool spherical = GetCurrentGameMode() == 0x1654c10;
    Target& target = state->object;
    if (state->object.ptr) {
        Carryable* held = target.AsCarryable();
        if (held && held->IsHeld()) {
            if (target.ptr) {
                Object* old = target.ptr;
                target.ptr = 0;
                old->Release();
            }
            return false;
        }
    }
    if (!state->object.ptr && !state->fruit) return false;
    if (state->object.ptr) {
        Ornament* ornament = target.AsOrnament();
        if (ornament) {
            OwnerRef& owner = ornament->owner;
            if (owner.ptr && owner.ptr != self && !((unsigned char)(self->flags >> 9) & 1)) return false;
            owner.FUN_00b5f950(self);
        }
    }
    if (state->fruit && state->fruit->harvested) return false;

    Vec pos(g_169f03c), center(g_169f03c);
    float radius;
    if (state->fruit) {
        radius = 0;
        pos = FUN_00b3d350()->FUN_00b815a0(state->fruit->spatial.GetPosition());
    } else {
        Object* obj = target.ptr;
        if (!obj || !obj->enabled) return false;
        radius = obj->GetFootprintRadius();
        center = obj->GetWorldExtents().GetCenter();
        pos = obj->GetPosition();
        if (spherical) {
            // On the planet: the object's direction at the creature's own distance from the centre.
            float altitude = FUN_0040ae50(self->loco.GetPosition());
            Vec moved = FUN_00436ce0(pos) * altitude;
            pos.Set(moved);
        }
    }
    switch (state->phase) {
    case 0: {  // approach
        Object& loco = self->loco;
        float distance = loco.GetFootprintRadius() + radius;
        {
            const Vec& here = loco.GetPosition();
            Vec offset = pos - here;
            self->FUN_00c1c5c0(2, pos, FUN_00449c20(offset), distance, distance);
        }
        if (!loco.FUN_00c42e20()) break;
        Scatter* tree = 0;
        int slot = -1;
        Vec aim(g_169f03c);
        if (self->FUN_00c04590()->kind == 3) {
            state->anim = 0x72859f0a;
            state->second = 0x32859f13;
            aim = center;
        } else if (state->fruit) {
            const Vec& point = state->fruit->spatial.GetPosition();
            Vec delta = point - FUN_00b3d350()->FUN_00b815a0(point);
            const Box& bounds = loco.GetLocalExtents();
            float reach = (bounds.mMax.z-bounds.mMin.z)*1.75f;
            if (!(LengthSquared(delta) <= reach*reach) && !self->FUN_00c1ac70(point,11,-1,0,0,0.2f)) {
                state->phase = 2;
                state->anim = 0x39a1f56;
                aim = point;
            } else {
                Fruit* fruit = state->fruit;
                Plant* plant = fruit->FUN_00b058a0();
                if (plant) {
                    Record* rec = FUN_00b3d3b0()->FUN_00b2a690(state->fruit->id,state->fruit->group,state->fruit->type);
                    if (rec && rec->plant) {
                        Model* model = rec->plant->FUN_00c3e790();
                        if (model && model->fruit) {
                            tree = rec->plant;
                            Skeleton* skeleton = FUN_00401090(&plant->key)->FUN_004df440();
                            unsigned index = state->fruit->index;
                            slot = skeleton->FUN_004d9010(model)->begin[index];
                            aim = point;
                        }
                    }
                }
                state->anim = 0x39a1f3f;
            }
        } else if (spherical) {
            float altitude = (float)sqrt(LengthSquared(center)) - FUN_0040ae50(loco.GetPosition());
            float reach = loco.GetHeight()*1.25f;
            int type = state->special ? 2 : 11;
            if (!(reach >= fabs(altitude)) && !self->FUN_00c1ac70(center,type,-1,0,0,0.25f)) {
                return !loco.supported && !(loco.flags & 0x1000);
            }
            state->anim = state->special ? 0x4f3ded4 : 0x39e4c3a;
            aim = center;
        } else {
            state->anim = state->special ? 0x4f3ded4 : 0x39e4c3a;
            aim = center;
        }
        if (state->anim == -1) return false;
        Object* carried = target.ptr;
        state->phase = 1;
        if (carried) carried->fixed = true;
        int bone = -1;
        if (loco.IsSelected() && (flags & 0x100000)) bone = FUN_00d7d370(self, aim);
        if (tree && slot != -1)
            self->FUN_00c14940(state->anim, ToObject(tree), slot, bone);
        else if (FUN_0041dd30(aim,g_169f03c))
            self->FUN_00c14910(state->anim,aim,bone);
        if (state->second != -1) self->FUN_00c12190(state->second,1,-1);
        break;
    }
    case 2:  // the reach animation runs
        if (self->FUN_00c123f0(state->anim) || self->FUN_00c0e040() != state->anim) return false;
        break;
    case 1: {  // wait for the grab event
        Animation* animation = self->animation;
        int part = -1;
        bool found = false;
        for (unsigned i = 0; i < animation->count; ++i) {
            if (animation->events[i].id == g_1590c28) {
                part = animation->events[i].bone;
                found = true;
                break;
            }
            if (animation->events[i].id == g_1590c24) {
                part = animation->events[i].bone;
                found = true;
                break;
            }
        }
        if (!found && !self->FUN_00c123f0(state->anim)) {
            Ornament* ornament = FUN_00d7cf90(target);
            if (ornament) FUN_00d7d4a0(ornament,self);
            break;
        }
        state->phase = 3;
        if (state->fruit) {
            Plant* plant = state->fruit->FUN_00b058a0();
            if (!plant) return false;
            Fruit* fruit = state->fruit;
            Scatter* obj = FUN_00b3d440()->FUN_00b09b80(plant,fruit->index,1);
            target.FUN_00c70110(obj ? &obj->spatial : 0);
            if (state->object.ptr) state->object.ptr->fixed = true;
        }
        if (!target.ptr) return false;
        self->FUN_00c159c0(target.ptr,FreeSlot(self,part),1);
        Carryable* held = target.AsCarryable();
        FUN_00d38840()->FUN_00d39360(0xd3353636,Message(self,held,0));
        break;
    }
    case 3:  // carried
        if (self->FUN_00c123f0(0)) return false;
        break;
    }
    return true;
}
}
