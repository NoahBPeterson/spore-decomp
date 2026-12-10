// Citizen path step: when the citizen reaches its goal, advance to the next lane in the path and walk to it.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-

struct Spatial {
    bool IsNearGoal();                                   // 0x00c42e20
};
struct Lane { char data[32]; };
struct LaneList {
    Lane* mpBegin;
    Lane* mpEnd;
};
struct City {
    LaneList* GetLaneInfo();                             // 0x0095fa00
};
struct Creature {
    char pad[0xc0];
    Spatial mSpatial;                                    // +0xc0
    City* GetCity();                                     // 0x00c23e40
    void MoveToPointAtSpeed(int mode, Lane* pTarget, float speed, float arg);   // 0x00c1c1d0
};
struct PathState {
    int mCount;
    int mIndex;
    int mLanes[1];
};

// @ 0x00d91f30
bool __cdecl FUN_00d91f30(Creature* pCreature, int, int, int, int, PathState* pPath)
{
    if (pCreature->mSpatial.IsNearGoal()) {
        if (++pPath->mIndex == pPath->mCount)
            return false;
        LaneList* pLanes = pCreature->GetCity()->GetLaneInfo();
        int lane = pPath->mLanes[pPath->mIndex];
        if (lane >= (int)(pLanes->mpEnd - pLanes->mpBegin))
            return false;
        pCreature->MoveToPointAtSpeed(2, &pLanes->mpBegin[lane], 1.0f, 2.0f);
    }
    return true;
}
