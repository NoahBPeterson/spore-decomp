// SP tribe behaviour: one update of the "tribe eat" task. A citizen walks to a food item, eats bites from it or
// picks it up (action 14), or fetches a load out of a tribe's storage (action 8, set by flag 2), then carries the
// food home and puts it into the tribe's storage.
#include "types.h"

namespace TribeEat {

struct Point {
    float x, y, z;
    Point() {}
    Point(float x_, float y_, float z_):x(x_), y(y_), z(z_) {}
    Point(const Point& p):x(p.x), y(p.y), z(p.z) {}
};
struct Food;
struct Tribe;
struct Citizen;
struct MemberRange { Citizen** first; Citizen** last; };
struct Ref {
    virtual void AddRef();
    virtual void Release();
};
template<class T> struct Slot {
    T* ptr;
    T* Get() const { return ptr; }
    T* operator->() const { return ptr; }
    void Assign(T*); // 0x00b5f950
    __forceinline void Reset() { T* old = ptr; if (old){ ptr = 0; old->Release(); } }
};
struct Spatial {
    virtual void reserved00(); virtual void reserved04(); virtual void reserved08();
    virtual void reserved0c(); virtual void reserved10(); virtual void reserved14();
    virtual void reserved18(); virtual void reserved1c(); virtual void reserved20();
    virtual void reserved24(); virtual void reserved28();
    virtual const Point& GetPosition();
    virtual void reserved30(); virtual void reserved34();
    virtual float Capacity(int type);
    virtual float Limit();
    virtual void reserved40(); virtual void reserved44(); virtual void reserved48(); virtual void reserved4c();
    virtual void reserved50(); virtual void reserved54(); virtual bool IsActive();
    virtual void reserved5c(); virtual void reserved60(); virtual void reserved64(); virtual void reserved68();
    virtual void reserved6c(); virtual void reserved70(); virtual float GetRadius();
};
struct Goal {
    uint32_t data[0x5c/4];
    int active;
    const Point& GetFinalDestination(); // 0x00c423c0
};
struct Locomotion: Spatial {
    Goal* GetGoal(); // 0x00c41ec0
    bool IsNearGoal(); // 0x00c42e20
    const Point& GetFinalWaypoint(); // 0x00c421f0
};
struct GameObject : Ref { uint32_t identity[12]; };
// Food kinds the code tells apart; tribes store kinds 0 to 4.
enum FoodType {
    kFruit = 0,
    kFoodKind1 = 1,
    kFoodKind2 = 2,
    kMeat = 3,
    kFoodKind4 = 4,
    kUnconverted = 5,
    kTribeLoad = 7
};
struct Inventory: Spatial {
    Food* First(); // 0x00cee330
    Food* Random(); // 0x00cee340
    float Total(); // 0x00cee380
};
struct Food: GameObject, Spatial {
    uint32_t state[(0x124-0x38)/4];
    bool claimed;
    Inventory* owner;
    int type;
    int GetType() const { return type; }
    int reserved;
    float amount;
    void SetAmount(float); // 0x00c35b40
    void Convert(); // 0x00c36300
};
inline Spatial* Location(Food* f) { return f; }
struct ResourceKey { uint32_t instance, type, group; ResourceKey():instance(0), type(0), group(0) {} };
struct Species { uint32_t data[0x504/4]; ResourceKey name; };
struct Tribe: Ref {
    virtual void reserved08(); virtual void reserved0c(); virtual void reserved10(); virtual void reserved14();
    virtual void reserved18(); virtual void reserved1c(); virtual void reserved20(); virtual void reserved24();
    virtual void reserved28(); virtual void reserved2c(); virtual void reserved30(); virtual void reserved34();
    virtual void reserved38(); virtual void reserved3c(); virtual void reserved40(); virtual void reserved44();
    virtual void reserved48(); virtual int GetPoliticalID();
    virtual void reserved50(); virtual void reserved54(); virtual void reserved58(); virtual void reserved5c();
    virtual void reserved60(); virtual void reserved64(); virtual void reserved68(); virtual void reserved6c();
    virtual void reserved70(); virtual void reserved74(); virtual void reserved78(); virtual void reserved7c();
    virtual void reserved80(); virtual void reserved84(); virtual void reserved88(); virtual void reserved8c();
    virtual MemberRange* GetMembers();
    uint32_t identity[(0x120-4)/4];
    Spatial position;
    uint32_t state[(0x20c-0x124)/4];
    Inventory storage;
    uint32_t details[(0x234-0x210)/4];
    int id;
    uint32_t resources[(0x260-0x238)/4];
    Slot<Food> hut;
    void FindSpot(int, int); // 0x00c98750
    void AddFood(float); // 0x00c94b50
    void SetStimuli(int, int, float, Citizen*); // 0x00c8f470
    int PreferredFood(); // 0x00c8e990
    bool EatsMeat(); // 0x00c8e850
    bool EatsPlants(); // 0x00c8e870
    Species* GetSpecies(int); // 0x00c8e820
};
struct Combatant { void PartialRepair(float); }; // 0x00bfd1a0
struct Stimuli { void Set(int, int, float, Tribe*); }; // 0x00bc97f0
struct Animation { int id[2]; Stimuli stimuli; };
extern float g_158129c, g_15812a0;
struct Citizen {
    uint32_t identity[0x34/4];
    Inventory carried;
    uint32_t state[(0xc0-0x38)/4];
    Locomotion loco;
    uint32_t navigation[(0x5a8-0xc4)/4];
    Combatant combat;
    uint32_t abilities[(0xb4c-0x5ac)/4];
    Animation* animation;
    uint32_t equipment[(0xfc8-0xb50)/4];
    int tool;
    void MoveToPointAtSpeed(int, const Point&, float, float); // 0x00c1c1d0
    bool IsPlaying(unsigned); // 0x00c0e0c0
    void PlayAnimation(unsigned, bool, int); // 0x00c12190
    int Reserve(Food*); // 0x00c27dd0
    float GetHunger(); // 0x00c0b9c0
    void SetHunger(float); // 0x00c0b9d0
    __forceinline void Nourish(float portion)
    {
        SetHunger(GetHunger()+portion*g_158129c);
        combat.PartialRepair(portion*g_15812a0);
    }
    void InterruptAnimationWithTarget(unsigned, Spatial*, int, int); // 0x00c149c0
    void PlayAnimationWithTarget(unsigned, Spatial*, int, int); // 0x00c14940
    bool WaitForAnimEventOrEnd(unsigned, int*, int, int, bool); // 0x00c14ef0
    bool CanPickUp(Food*); // 0x00c22a80
    bool SelectTool(int); // 0x00c25530
    bool PickUp(Food*); // 0x00c25a50
    int GetEffect(int); // 0x00c22c40
    void SetCurrentToolEffect(int, int); // 0x00c24f40
    void SetStealthed(int, int); // 0x00c1aed0
    void SetSprinting(bool); // 0x00c1ad10
    Tribe* GetTribe(); // 0x00c22f50
    void PrepareDrop(); // 0x00c22ae0
    int* FindSlot(Spatial*, int); // 0x00c0fa10
    bool Accepts(Food*); // 0x00c0b7c0
    bool IsCarnivore(); // 0x00c0b780
    bool IsHerbivore(); // 0x00c0b7a0
};
enum Phase {
    kApproach = 0,
    kReserve = 1,
    kSelectTool = 2,
    kPickUp = 3,
    kTakeBite = 6,
    kChew = 7,
    kTakeFood = 8,
    kSetHome = 9,
    kFindStorage = 10,
    kCarryHome = 11,
    kDeposit = 12,
};
struct Task {
    int phase;
    Citizen* owner;
    Ref* extra;
    Slot<Inventory> source;
    Slot<Tribe> home;
    Slot<Food> target;
    Slot<Tribe> reservation;
    int data;
    bool warned;
    Point position;
    int spot;
    int sound;
    bool MaintainTarget(bool); // 0x00db0e30
    bool Finish(); // 0x00db1030
    void Clear(); // 0x00dac580
};
struct Bundles {
    float Remove(float, Inventory*, Food*); // 0x00ac7d10
    Food* Create(float, Inventory*, int); // 0x00ac7ab0
    void Move(Food*, Inventory*); // 0x00ac7de0
    void Deposit(Food*, Inventory*); // 0x00ac7eb0
};
struct Relationships {
    float Modify(int, int, unsigned, float); // 0x00d06240
    float CalculateRelationshipAbsolute(int, int, int); // 0x00d05a20
    int Level(float); // 0x00d00780
};
struct Nouns { Tribe* GetPlayerTribe(); }; // 0x00bfc5f0
struct Sound { void Play(int, Point); }; // 0x00bc23d0
struct SoundRef { Sound* ptr; Sound* operator->() const { return ptr; } };
struct Mode { uint32_t data[0x1c8/4]; SoundRef sound; };
Mode* CurrentMode(); // 0x00cd40b0
Bundles* BundleManager(); // 0x00b3d2b0
Relationships* Relations(); // 0x00b3d2c0
Nouns* NounManager(); // 0x00b3d300
Tribe* Owner(Slot<Inventory>*); // 0x00da8280
bool Stop(Citizen*, int); // 0x00da6270
int FindDestination(Citizen*, int); // 0x00dba630
void Alert(Citizen*, Tribe*); // 0x00da63e0
float GetProperty(void*, unsigned, float); // 0x004e1c70
void Notify(unsigned, const ResourceKey&, const ResourceKey&, const ResourceKey&, int, int, unsigned); // 0x00e398e0
extern void* g_158128c;
extern float g_1687a14, g_1581298, g_158129c, g_15812a0;
extern bool g_1581374;
inline float LengthSquared(const Point& p) { return p.x*p.x + p.y*p.y + p.z*p.z; }
static __forceinline float DistanceSquared(const Point& a, const Point& b)
{
    Point d(a.x-b.x, a.y-b.y, a.z-b.z);
    return LengthSquared(d);
}

static __forceinline const float& Max(const float& a, const float& b) { return a > b ? a : b; }
static __forceinline void Approach(Citizen* citizen, Task* task, int action)
{
    if (action == 8 && !citizen->IsPlaying(0x5dcc50c))
        citizen->PlayAnimation(0x5dcc50c, true, -1);
}

static __forceinline void StartPickup(Citizen* citizen, Task* task, int action)
{
    if (action == 14 && citizen->CanPickUp(task->target.Get())) {
        task->phase = kSelectTool;
    } else {
        citizen->PlayAnimationWithTarget(0x2796b30, Location(task->target.ptr), -1, citizen->tool);
        task->phase = kTakeFood;
    }
}

static __forceinline void ProvokeVictim(Citizen* citizen)
{
    Tribe* home = citizen->GetTribe();
    Tribe* player = NounManager()->GetPlayerTribe();
    float relation = Relations()->CalculateRelationshipAbsolute(home->GetPoliticalID(), player->GetPoliticalID(), 0);
    if (Relations()->Level(relation)<2 && -relation>0)
        Relations()->Modify(home->GetPoliticalID(), player->GetPoliticalID(), 0x530cf06, -relation);
    if (g_1581374) {
        MemberRange* r;
        Citizen** it;
        Citizen** end;
        r = home->GetMembers();
        for (it = r->first, end = r->last; it != end; ++it) {
            Citizen* member = *it;
            Alert(member, player);
            member->animation->stimuli.Set(0, 0x400000, 5.0f, player);
        }
        r = player->GetMembers();
        for (it = r->first, end = r->last; it != end; ++it) {
            Citizen* member = *it;
            Alert(member, home);
            member->animation->stimuli.Set(0, 0x400000, 5.0f, home);
        }
    }
}

static __forceinline void AnnounceFood(Tribe* tribe, Food* food)
{
    if (!tribe->position.IsActive()) return;
    unsigned message = 0;
    switch (food->type) {
    case kFoodKind1: message = 0x5e9a7fcf; break;
    case kFoodKind2: message = 0x2f9d3836; break;
    case kFruit: case kMeat: message = tribe->EatsMeat() && !tribe->EatsPlants() ? 0x45f966ab : 0xb4784a89; break;
    case kFoodKind4: message = 0xabce4576; break;
    }
    if (message) {
        ResourceKey first, second;
        int id = tribe->id;
        Notify(message, tribe->GetSpecies(0)->name, second, first, id, 0, (unsigned)food->amount);
    }
}

static __forceinline void ConvertFood(Citizen* citizen, Tribe* tribe, Food* food)
{
    if (!citizen->Accepts(food)) {
        int type = tribe->PreferredFood();
        if (food->type == kMeat && !citizen->IsCarnivore()) type = kFruit;
        else if (food->type == kFruit && !citizen->IsHerbivore()) type = kMeat;
        food->type = type;
    }
}

// @ 0x00dbc7a0
bool UpdateTribeEat(GameObject* object, int, int, int, unsigned flags, Task* task)
{
    Citizen* citizen = (Citizen*)object;
    int action = 14;
    if (flags & 2) {
        action = 8;
        CurrentMode()->sound->Play(task->sound, citizen->loco.GetPosition());
    }
    Bundles* manager = BundleManager();
    int event;
    switch (task->phase) {
    case kApproach: {
        bool probe = false;
        if (task->target.ptr && task->target->type == kUnconverted) probe = true;
        if (!task->MaintainTarget(probe)) return Stop(citizen, action);
        Goal* goal = citizen->loco.GetGoal();
        if (!goal->active || DistanceSquared(goal->GetFinalDestination(), task->target.ptr->GetPosition())>0.4f) {
            float range = GetProperty(g_158128c, 0x328d74ee, 15.0f);
            float radii = task->target->GetRadius()+citizen->loco.GetRadius();
            float distance = Max(range, radii);
            citizen->MoveToPointAtSpeed(2, task->target->GetPosition(), distance, distance);
        }
        if (citizen->loco.IsNearGoal()) task->phase = kReserve;
        else Approach(citizen, task, action);
        break;
    }
    case kReserve: {
        if (!task->MaintainTarget(true)) return Stop(citizen, action);
        Goal* goal = citizen->loco.GetGoal();
        if (task->spot == -1 && (!goal->active || DistanceSquared(goal->GetFinalDestination(), task->target.ptr->GetPosition())>1.52587890625e-5f)) {
            if (action == 8) {
                Tribe* source = Owner(&task->source);
                if (source) {
                    int slot = citizen->Reserve(source->hut.Get());
                    if (slot<0) return true;
                    task->reservation.Assign(source);
                    task->spot = slot;
                }
            } else if (!citizen->loco.GetGoal()->active || DistanceSquared(task->target->GetPosition(), citizen->loco.GetFinalWaypoint())>1.0f) {
                float range = task->target->GetRadius()+citizen->loco.GetRadius();
                citizen->MoveToPointAtSpeed(2, task->target->GetPosition(), range, range);
            }
        }
        if (citizen->loco.IsNearGoal()) {
            if (action == 14 && citizen->GetHunger()<g_1687a14 && task->target.ptr->type >= kFruit && task->target->type <= kFoodKind4) {
                citizen->InterruptAnimationWithTarget(0x2796b31, Location(task->target.ptr), -1, citizen->tool);
                task->phase = kTakeBite;
            } else StartPickup(citizen, task, action);
        } else Approach(citizen, task, action);
        break;
    }
    case kSelectTool:
        if (citizen->SelectTool(task->target->type)) task->phase = kPickUp;
        break;
    case kPickUp:
        if (citizen->PickUp(task->target.Get())) {
            task->Clear();
            task->target.Assign(citizen->carried.First());
            task->phase = kSetHome;
        }
        break;
    case kTakeBite: {
        int event;
        if (citizen->WaitForAnimEventOrEnd(0xbfa50b5a, &event, -1, 0, true)) {
            Food* food = task->target.ptr;
            Inventory* owner = food->owner;
            BundleManager()->Remove(g_1581298, owner, food);
            int effect = citizen->GetEffect(task->target->GetType());
            citizen->SetCurrentToolEffect(effect, citizen->tool);
            citizen->PlayAnimation(0x2796b38, true, citizen->tool);
            task->phase = kChew;
        }
        break;
    }
    case kChew: {
        int event = -1;
        if (citizen->WaitForAnimEventOrEnd(0xb79daccc, &event, 0x2796b38, 0, true)) {
            citizen->Nourish(g_1581298);
            citizen->SetCurrentToolEffect(0, citizen->tool);
            if (task->target->amount>0) StartPickup(citizen, task, action);
            else {
                if (action == 14) return task->Finish();
                return Stop(citizen, action);
            }
        }
        break;
    }
    case kTakeFood: {
        if (action == 8) {
            Food* old = task->target.ptr;
            if (!task->MaintainTarget(true)) return Stop(citizen, 8);
            if (old != task->target.ptr) {
                task->phase = kReserve;
                return true;
            }
        }
        if (!citizen->WaitForAnimEventOrEnd(0xbfa50b5a, &event, -1, 0, true)) break;
        if (action == 8) {
            Food* held = citizen->carried.First();
            Tribe* source = Owner(&task->source);
            if (task->reservation.ptr) task->reservation.ptr->FindSpot(13, task->spot);
            else if (source) source->FindSpot(13, task->spot);
            task->spot = -1;
            task->reservation.Reset();
            float taken;
            if (!held) {
                source->storage.Random();
                float capacity = citizen->carried.Capacity(kTribeLoad);
                taken = BundleManager()->Remove(capacity, source ? &source->storage : 0, 0);
                task->Clear();
                task->target.Assign(BundleManager()->Create(taken, &citizen->carried, kTribeLoad));
                source->AddFood(-taken);
            } else {
                float amount = held->amount;
                float room = citizen->carried.Limit()-amount;
                taken = BundleManager()->Remove(room, source ? &source->storage : 0, 0);
                held->SetAmount(held->amount+taken);
                source->AddFood(-taken);
            }
            if (citizen->carried.Total()<1.52587890625e-5f) return Stop(citizen, 8);
            citizen->SetStealthed(0, 0);
            citizen->SetSprinting(true);
            if (!task->warned) {
                Tribe* home = citizen->GetTribe();
                Relations()->Modify(source->GetPoliticalID(), home->GetPoliticalID(), 0x530cf02, 1.0f);
                task->warned = true;
                source->SetStimuli(0, 0x4000, 5.0f, citizen);
            }
        } else {
            int type = task->target->type;
            float capacity = citizen->carried.Capacity(type);
            if (capacity >= task->target->amount) {
                task->target->reserved = 0;
                task->target->claimed = false;
                manager->Move(task->target.ptr, &citizen->carried);
            } else {
                type = task->target->type;
                manager->Remove(capacity, task->source.ptr, task->target.ptr);
                task->Clear();
                task->target.Assign(manager->Create(capacity, &citizen->carried, type));
            }
            if (flags & 8) ProvokeVictim(citizen);
        }
        task->phase = kSetHome;
        break;
    }
    case kSetHome:
        task->home.Assign(citizen->GetTribe());
        task->phase = kFindStorage;
        break;
    case kFindStorage:
        citizen->PrepareDrop();
        if (!citizen->carried.First()) return action == 14 ? task->Finish() : Stop(citizen, action);
        task->spot = FindDestination(citizen, 13);
        if (task->spot != -1) {
            task->reservation.Assign(citizen->GetTribe());
            task->phase = kCarryHome;
        }
        break;
    case kCarryHome:
        if (citizen->loco.IsNearGoal()) {
            int tool = citizen->tool;
            int* slot = citizen->FindSlot(Location(citizen->carried.First()), 0);
            if (slot) tool=*slot;
            citizen->PlayAnimationWithTarget(0x4ffb325, Location(citizen->GetTribe()->hut.Get()), -1, tool);
            task->phase = kDeposit;
        }
        break;
    case kDeposit: {
        if (!citizen->WaitForAnimEventOrEnd(0xbfa50b5a, &event, -1, 0, true)) break;
        if (citizen->carried.First()) {
            Food* food = citizen->carried.First();
            if (food->type == kUnconverted) food->Convert();
            Tribe* tribe = citizen->GetTribe();
            ConvertFood(citizen, tribe, food);
            AnnounceFood(tribe, food);
            task->home.ptr->AddFood(food->amount);
            BundleManager()->Deposit(food, task->home.ptr ? &task->home.ptr->storage : 0);
            if (action == 14) return task->Finish();
        }
        return Stop(citizen, action);
    }
    }
    return true;
}

}
