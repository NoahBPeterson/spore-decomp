// Slice s00c84310 -- star temperature from the per-class property list, with the combined classes summed.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
extern "C" void** g_1694c54;                    // 0x01694c54 property list per star class
extern "C" float g_1485720;                     // 0x01485720
struct PropertyList;
bool __cdecl GetFloatProperty(PropertyList* list, unsigned id, float& out);   // 0x0040cf10

// @ 0x00c84310 ?GetStarTemperature@@YAMI@Z
float __cdecl GetStarTemperature(unsigned cls)
{
    float t = g_1485720;
    switch (cls) {
    case 4:
    case 5:
    case 6:
        GetFloatProperty((PropertyList*)g_1694c54[cls], 0x38bb621, t);
        break;
    case 7:
        return GetStarTemperature(5) * 2.0f;
    case 8:
        return GetStarTemperature(4) + GetStarTemperature(5);
    case 9:
        return GetStarTemperature(5) + GetStarTemperature(6);
    case 10:
        return GetStarTemperature(4) * 2.0f;
    case 11:
        return GetStarTemperature(4) + GetStarTemperature(6);
    case 12:
        return GetStarTemperature(6) * 2.0f;
    }
    return t;
}
