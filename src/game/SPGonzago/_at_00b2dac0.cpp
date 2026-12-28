// 0x00b2dac0: the plants shown around the player.  In a file of its own, with the callees under the names their
// definitions have; SPGonzago/_at_00b20000.cpp has its neighbours.
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cViewer.h"
#include "SP/eGameMode.h"

typedef unsigned int u32;
typedef unsigned __int64 u64;

void operator delete[](void* p);
extern "C" void* __cdecl memmove(void* dest, const void* src, size_t size);
struct cSPVector3;
struct ObstaclePoint;
struct PointerVec;

// ---- callees ----
namespace EA {
class Variant { public: float* GetFloat() const; };                                                  // 0x0041ea70
namespace ResourceMan { class Key; }
namespace Swarm { struct cTransform; }
}
namespace SP {
class cIApp;
cIApp* App();                                                                                        // 0x0067dd10
class cDirectPropertyList;
extern cDirectPropertyList* sAppProperties;                                                          // 0x015fd918
eGameMode GetCurrentGameMode();                                                                      // 0x00b5b800
cGameNounManager* NounManager();                                                                     // 0x00b3d300
cPlanetModel* PlanetModel();                                                                         // 0x00b3d350
class cPlanetModel_s00b8_15a0__match { public: cSPVector3* DirectionToSurfacePosition(cSPVector3* out, const cSPVector3* direction) const; };   // 0x00b815a0
class cSPEditorSpeciesManager;
cSPEditorSpeciesManager* GetSpeciesManagerInstance();                                                // 0x00401090
struct cSpeciesProfile;
struct cSpeciesProfile_s004d_f2d0;
class cSPEditorSpeciesManager_s004d_f2d0 { public: cSpeciesProfile_s004d_f2d0* GetPlantProfile(const EA::ResourceMan::Key& key); };   // 0x004df440
class cObstacleManager { public: void Query(ObstaclePoint* position, PointerVec* found, unsigned int kinds, float range, char, ObstaclePoint*); };   // 0x00b79c30
cObstacleManager* ObstacleManager();                                                                 // 0x00b3d3c0
}
struct IPropertyMap;
extern "C" bool TryGetUIntProperty(IPropertyMap* properties, unsigned int id, unsigned int* value);  // 0x00410370
cSPVector3* Vector3_Normalize(cSPVector3* out, const cSPVector3* v);                                 // 0x00436ce0
struct ObstacleMgr { int FindById(unsigned int* key, int b, int c); };                               // 0x00b74e90
int __fastcall GetTransform(void* obstacle, int);                                                    // 0x00b73e70
struct cSPTransform_s00e7_2430 { int copyFrom(int transform); };                                     // 0x0040ce80
struct cGameModeManager { unsigned int GetScriptId(); };                                             // 0x00b72320
unsigned __int64 __stdcall Fn_00b72410(unsigned int a, unsigned int b);                              // 0x00b72410
struct Simulator_cObstacle { void FUN_00b73f30(float scale, int entry); };                           // 0x00b73f30
struct il2c_R;
il2c_R __stdcall FUN_00b2a790();                                                                     // 0x00b2a790
namespace s00b29820 {
struct SgRefObj;
struct SgEntry {
    u32 m0;
    u32 m4;
    u32 mKeyLow;
    u32 mKeyHigh;
    void* mpPlant;
    u32 m14;
    SgEntry(u32 id, u64 key, SgRefObj* plant);                                                       // 0x00b2a620
    ~SgEntry();                                                                                      // 0x00b2a650
};
void __stdcall FUN_00b2a6f0(SgEntry* entry);                                                         // 0x00b2a6f0
}
namespace s00b2c980 { struct SpaceTool { void* FUN_00b2d160(void* entry); }; }                       // 0x00b2d160
namespace s00b2a8d0 {
struct cGamePlant;
struct cGamePlantManager {
    cGamePlant* CreatePlant(cSPVector3 position, int kind, const SP::cSpeciesProfile* profile, const EA::ResourceMan::Key& key,
                            const EA::Swarm::cTransform* transform);                                 // 0x00b2b430
};
}

namespace s00b2dac0 {
extern const cSPVector3 g_167e0a0;                                                                   // 0x0167e0a0, a zero vector

namespace {
struct Point {
    float x, y, z;
    Point() {}
    Point(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    Point(const Point& o) : x(o.x), y(o.y), z(o.z) {}
};
__forceinline Point operator*(const Point& v, float s) { return Point(v.x * s, v.y * s, v.z * s); }
__forceinline Point operator+(const Point& a, const Point& b) { return Point(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline bool operator!=(const Point& a, const Point& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }

struct Property {
    char mPad00[0x12];
    unsigned short mType;                                                                            // +0x12, 0xd: a float
};
struct PropertyList {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool GetProperty(u32 id, Property** property);                                           // +0x24
};
__forceinline bool GetFloatProperty(PropertyList* properties, u32 id, float& value)
{
    Property* property;
    if (properties && properties->GetProperty(id, &property) && property->mType == 0xd) {
        value = *((EA::Variant*)property)->GetFloat();
        return true;
    }
    return false;
}

struct Location {                                                                                    // of a cSpatialObject
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Point& GetPosition();                                                              // +0x2c
};
struct Avatar {
    char mPad00[0xc0];
    Location mLocation;                                                                              // +0xc0
};
struct GameViewer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual SP::cViewer* GetViewer();                                                                // +0x1c
};
struct Application {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual GameViewer* GetGameViewer();                                                             // +0x50
};
__forceinline SP::cViewer* GetViewer() { return ((Application*)SP::App())->GetGameViewer()->GetViewer(); }

struct Transform_ {
    short mFlags;
    short mRevision;
    char mPad04[0xc];
    float mScale;                                                                                    // +0x10
    char mPad14[0x24];
    Transform_(int transform) { ((cSPTransform_s00e7_2430*)this)->copyFrom(transform); }
    void SetScale(float scale) { mScale = scale; ++mRevision; }
};
struct Obstacle {
    char mPad00[0x34];
    u32 mFlags;                                                                                      // +0x34
    Point mPosition;                                                                                 // +0x38
    char mPad44[0x50 - 0x44];
    u32 mIndex;                                                                                      // +0x50
    char mPad54[0x5c - 0x54];
    u32 mID;                                                                                         // +0x5c
    char mPad60[8];
    float mScale;                                                                                    // +0x68
    char mPad6c[0x7c - 0x6c];
    char mKey[12];                                                                                   // +0x7c
    int mState;                                                                                      // +0x88
    void SetShown(int shown);                                                                        // 0x00b73de0
};
struct ObstacleVector {                                                                              // eastl::fixed_vector<Obstacle*, 256>
    Obstacle** mpBegin;
    Obstacle** mpEnd;
    Obstacle** mpCapacity;
    int mAllocator[2];
    u32 mHeader;
    Obstacle* mBuffer[256];
    ObstacleVector()
    {
        mHeader = 0;
        mpEnd = mpBegin = mBuffer;
        mpCapacity = mpBegin + 256;
    }
    ~ObstacleVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
    int size() const { return mpEnd - mpBegin; }
    Obstacle** erase(Obstacle** first, Obstacle** last)
    {
        memmove(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
        return first;
    }
    Obstacle** erase(Obstacle** position)
    {
        Obstacle** next = position + 1;
        if (next < mpEnd)
            memmove(position, next, (char*)mpEnd - (char*)next);
        --mpEnd;
        return position;
    }
    Obstacle** find(Obstacle* value)
    {
        Obstacle** it = mpBegin;
        for (; it != mpEnd; ++it)
            if (*it == value)
                break;
        return it;
    }
    __forceinline bool remove(Obstacle* value)
    {
        Obstacle** it = find(value);
        if (it == mpEnd)
            return false;
        erase(it);
        return true;
    }
};
typedef s00b29820::SgEntry PlantEntry;
struct PlantVector {
    PlantEntry* mpBegin;
    PlantEntry* mpEnd;
    PlantEntry* mpCapacity;
    int mAllocator[2];
    int size() const { return mpEnd - mpBegin; }
    PlantEntry* erase(PlantEntry* entry) { return (PlantEntry*)((s00b2c980::SpaceTool*)this)->FUN_00b2d160(entry); }
    void push_back(const PlantEntry& entry);                                                         // 0x00b2d9a0
};
struct PlantNode {
    PlantNode* mpNext;
    PlantNode* mpPrev;
    void* mpPlant;
};
struct PlantList {
    PlantNode* mpNext;
    PlantNode* mpPrev;
    PlantNode* end() { return (PlantNode*)this; }
    bool contains(void* plant)
    {
        PlantNode* it = mpNext;
        while (it != end() && it->mpPlant != plant)
            it = it->mpNext;
        bool found = it != end();
        return found;
    }
};
__forceinline const int& Min(const int& a, const int& b) { return b < a ? b : a; }

typedef Point (SP::cPlanetModel_s00b8_15a0__match::*SurfaceFn)(const Point& direction) const;
typedef void (SP::cObstacleManager::*QueryFn)(const Point& position, ObstacleVector& found, int kinds, float range, int, int);
typedef s00b2a8d0::cGamePlant* (s00b2a8d0::cGamePlantManager::*CreatePlantFn)(
    Point position, int kind, const SP::cSpeciesProfile* profile, const EA::ResourceMan::Key& key, const EA::Swarm::cTransform* transform);
}  // namespace

class cCityDisplayStrategy_s00b2dac0 {
public:
    void DrawLayer();                                                                                // 0x00b2dac0

private:
    char mPad00[0x20];
    u32 mFlags;                                                                                      // +0x20
    char mPad24[0x154 - 0x24];
    int mMaxPlants;                                                                                  // +0x154
    int mPad158;
    PlantVector mPlants;                                                                             // +0x15c
    PlantList mPlantsKept;                                                                           // +0x170
};

// Shows a plant for each obstacle near the player, up to a number the application's properties give, and drops the
// plants whose obstacle is no longer near.
// @ 0x00b2dac0
void cCityDisplayStrategy_s00b2dac0::DrawLayer()
{
    const u32 flags = mFlags;
    const bool isActive = flags & 1;
    if (!isActive)
        return;

    const Point& zero = (const Point&)g_167e0a0;
    float range = 4.5f;
    GetFloatProperty((PropertyList*)SP::sAppProperties, 0x2979cd6, range);
    Point position(zero);
    if ((u32)SP::GetCurrentGameMode() == 0x1654c05) {
        Point nearest;
        position = *((Point* (__thiscall*)(void*, Point*))&::FUN_00b2a790)(this, &nearest);
        range = 21.0f;
    } else if ((u32)SP::GetCurrentGameMode() == 0x1654c01) {
        if (SP::NounManager()->GetAvatar()) {
            position = (((SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->*(SurfaceFn)&SP::cPlanetModel_s00b8_15a0__match::DirectionToSurfacePosition)(
                ((Avatar*)SP::NounManager()->GetAvatar())->mLocation.GetPosition());
        } else {
            SP::cViewer* viewer = GetViewer();
            if (viewer) {
                Point direction;
                viewer->GetCameraLocationInfo((cSPVector3*)&position, (cSPVector3*)&direction, 0, 0);
            }
        }
    } else {
        SP::cViewer* viewer = GetViewer();
        if (viewer) {
            Point camera, direction;
            viewer->GetCameraLocationInfo((cSPVector3*)&camera, (cSPVector3*)&direction, 0, 0);
            Point ahead = ((Point (__cdecl*)(const Point&))&::Vector3_Normalize)(direction) * 24.0f;
            Point target = camera + ahead;
            position.x = target.x;
            position.y = target.y;
            position.z = target.z;
            range = 15.0f;
        }
    }

    if (position != zero) {
        if (SP::sAppProperties)
            TryGetUIntProperty((IPropertyMap*)SP::sAppProperties, 0x28bd2fd, (unsigned int*)&mMaxPlants);
        ObstacleVector obstacles;
        (SP::ObstacleManager()->*(QueryFn)&SP::cObstacleManager::Query)(position, obstacles, 7, range, 1, 0);
        obstacles.erase(obstacles.mpBegin + Min(obstacles.size(), mMaxPlants), obstacles.mpEnd);

        for (PlantEntry *entry = mPlants.mpBegin, *end = mPlants.mpEnd; entry != end; end = mPlants.mpEnd) {
            if (!mPlantsKept.contains(entry->mpPlant) || !entry->mpPlant) {
                Obstacle* obstacle = (Obstacle*)((ObstacleMgr*)SP::ObstacleManager())->FindById((unsigned int*)entry->mKeyLow, entry->mKeyHigh, entry->m0);
                if (!obstacles.remove(obstacle)) {
                    ((void (__thiscall*)(void*, PlantEntry*))&s00b29820::FUN_00b2a6f0)(this, entry);
                    entry = mPlants.erase(entry);
                    continue;
                }
            }
            ++entry;
        }

        for (u32 i = 0; i < (u32)obstacles.size(); ++i) {
            if (mPlants.size() >= mMaxPlants)
                break;
            Obstacle* obstacle = obstacles.mpBegin[i];
            if (obstacle && obstacle->mState <= 2) {
                Transform_ transform(((int (__thiscall*)(Obstacle*))&::GetTransform)(obstacle));
                if (obstacle->mFlags & 4)
                    transform.SetScale(1.0f);
                const EA::ResourceMan::Key& key = (const EA::ResourceMan::Key&)obstacle->mKey;
                const SP::cSpeciesProfile* profile =
                    (const SP::cSpeciesProfile*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetPlantProfile(key);
                if (profile) {
                    s00b2a8d0::cGamePlant* plant = (((s00b2a8d0::cGamePlantManager*)this)->*(CreatePlantFn)&s00b2a8d0::cGamePlantManager::CreatePlant)(
                        obstacle->mPosition, 8, profile, key, (const EA::Swarm::cTransform*)&transform);
                    if (plant) {
                        PlantEntry entry(obstacle->mID,
                                         ((u64 (__thiscall*)(SP::cObstacleManager*, u32, u32))&::Fn_00b72410)(
                                             SP::ObstacleManager(), ((cGameModeManager*)obstacle)->GetScriptId(), obstacle->mIndex),
                                         (s00b29820::SgRefObj*)plant);
                        mPlants.push_back(entry);
                        obstacle->SetShown(1);
                        ((Simulator_cObstacle*)obstacle)->FUN_00b73f30(obstacle->mScale, (int)&entry);
                    }
                }
            }
        }
    }
}
}  // namespace s00b2dac0
