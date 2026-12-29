// Keep the surface query and the nearest-marker lookup externally callable.
// The linker chooses the internal calling conventions of the placement and distance helpers.
#pragma comment(linker, "/EXPORT:?FUN_00f00380@@YGXH@Z")
#pragma comment(linker, "/EXPORT:?FindNearestScenarioMarker@@YAPAXHPBUcSPVector3@@@Z")

struct SpatialObject_efccd0 { float position[3]; };
void AimAt(float*);
void FUN_00efccd0(SpatialObject_efccd0* object)
{
    if (object) {
        float position[3] = { object->position[0], object->position[1], object->position[2] };
        AimAt(position);
    }
}

struct INode { virtual float Radius(); };
INode* Lookup(void*);
extern float g_scale;
float MinimumDistance();
float FUN_00efcb40(void* node)
{
    float minimum = MinimumDistance();
    if (!node)
        return minimum;
    INode* target = Lookup(node);
    float radius = target ? target->Radius() : 0;
    return radius * g_scale > minimum ? radius * g_scale : minimum;
}

// Keep both runtime globals externally writable during link-time optimization.
#pragma comment(linker, "/EXPORT:?g_pActiveTutorial@@3PAXA,DATA")
#pragma comment(linker, "/EXPORT:?g_015ad35c@@3EA,DATA")
