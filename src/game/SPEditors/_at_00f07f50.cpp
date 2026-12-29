// cl 15.00.  /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /GS-
// Kept apart from _at_00f00000.cpp: retail's function is static and takes its arguments in registers.
#define STANDIN_GAMEDATA
#include "SPGonzago/StandInCallees.h"

struct Rec_s00f07f50 { char data[0x44]; };
struct DayVec_s00f07f50 { char* begin; };
struct Day_s00f07f50 { char pad[4]; char* entries; char pad2[0x170 - 8]; char* alt; };
struct RecDB_s00f07f50 { char pad[0x70]; char* days; };

struct Wnd_s00f07f50 {                                  // slot 46: GetUIWindow
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45();
    virtual Wnd_s00f07f50* GetUIWindow(unsigned int typeID);
};

// @ 0x00f07f50
static Rec_s00f07f50* GetCounterEntry(Wnd_s00f07f50* self, int counter, char alt)
{
    int dayNo = counter / 1000 - 1;
    int slot  = counter - (dayNo + 1) * 1000;
    Wnd_s00f07f50* panel = self ? self->GetUIWindow(0x17f243b) : 0;
    RecDB_s00f07f50* gd = (RecDB_s00f07f50*)((SP::cGameData_s00b1_81d0*)panel)->GetDefinition();
    if (gd == 0)
        return 0;
    Day_s00f07f50* day = (Day_s00f07f50*)(gd->days + dayNo * 0x4e0);
    if (alt)
        return (Rec_s00f07f50*)(*(char**)((char*)day + 0x170) + slot * 0x44);
    return (Rec_s00f07f50*)(day->entries + slot * 0x44);
}

// Keeps the static function emitted.
extern "C" Rec_s00f07f50* __cdecl GetCounterEntryCaller_s00f07f50(Wnd_s00f07f50* self, int counter, char alt)
{
    return GetCounterEntry(self, counter, alt);
}
