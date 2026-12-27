// The city-vehicle rollover's constructor and deleting destructor (SPUIRolloverCivCity.obj).

// The property-layout base under the names Spui/SPUIPropertyLayout.cpp defines it by.
struct WinProcBase_s00e2b8e0 { virtual void Slot0() = 0; };
struct RefCountBase_s00e2b8e0 { virtual void Slot0() = 0; };
struct CPL : WinProcBase_s00e2b8e0, RefCountBase_s00e2b8e0 {
    char mBase08[0x70];                     // +0x08 .. +0x78
    CPL();                                  // 0x008286d0
    ~CPL();                                 // 0x00828670
    void SetKey(const wchar_t* key, int flags);     // 0x00827fc0
    void SetRootWindowId(unsigned int id);          // 0x00c87bc0
};
struct cSPUIRolloverCivCityHall { void read_properties(); };   // 0x00e2acc0
struct CStringNode_s00e2_b680;
struct CStringTree_s00e2_b680 { void DoNukeSubtree(CStringNode_s00e2_b680* node); };   // 0x00e2b680

// the city-vehicle rollover as built: property layout plus an eastl map at +0x78
struct RolloverTreeNode_s00e2b8e0 {
    RolloverTreeNode_s00e2b8e0* mpNodeRight;
    RolloverTreeNode_s00e2b8e0* mpNodeLeft;
    RolloverTreeNode_s00e2b8e0* mpNodeParent;
    char mnColor;
};
struct RolloverTree_s00e2b8e0 {
    int mnCompare;
    RolloverTreeNode_s00e2b8e0 mAnchor;     // +0x04
    unsigned mnSize;                        // +0x14
    int mnAllocator;
    void reset()
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mnColor = 0;
        mnSize = 0;
    }
    RolloverTree_s00e2b8e0() : mAnchor(), mnSize(0) { reset(); }
    ~RolloverTree_s00e2b8e0()
    {
        ((CStringTree_s00e2_b680*)this)->DoNukeSubtree((CStringNode_s00e2_b680*)mAnchor.mpNodeParent);
    }
};
struct cSPUIRolloverCivCityVehicle_s00e2b8e0 : CPL {
    RolloverTree_s00e2b8e0 mTree;           // +0x78
    int      mnSelected;                    // +0x94
    int      mnData98;
    int      mnData9c;
    int      mnDataA0;
    bool     mbDataA4;
    bool     mbDataA5;
    bool     mbDataA6;
    int      mnDataA8;
    cSPUIRolloverCivCityVehicle_s00e2b8e0();
    virtual ~cSPUIRolloverCivCityVehicle_s00e2b8e0();
};

// @ 0x00e2b8e0
cSPUIRolloverCivCityVehicle_s00e2b8e0::cSPUIRolloverCivCityVehicle_s00e2b8e0()
    : mnSelected(-1), mnData98(0), mnData9c(0), mnDataA0(1), mbDataA4(false), mbDataA5(false), mbDataA6(true), mnDataA8(0)
{
    ((cSPUIRolloverCivCityHall*)this)->read_properties();
    SetKey(L"RolloverCivCity", 0x40464100);
    SetRootWindowId(0x199a7de);
}

// @ 0x00e2b990  (scalar deleting destructor, emitted with the vtable above)
cSPUIRolloverCivCityVehicle_s00e2b8e0::~cSPUIRolloverCivCityVehicle_s00e2b8e0()
{
}
