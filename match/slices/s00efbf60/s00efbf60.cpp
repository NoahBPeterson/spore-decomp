// Slice s00efbf60 -- scenario tutorials: step-completion fix-up after a category changes.
//
//   0x00efbf60  checks which key pairs the tracked set holds and marks the matching tutorial steps done
//
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct HashNode_s00ef_bf60;

struct HashIter_s00ef_bf60 {
    HashNode_s00ef_bf60*  mpNode;
    HashNode_s00ef_bf60** mpBucket;
};

// hash_set<int>: bucket array at +4, bucket count at +8 (the array's last slot is the end sentinel).
struct IntSet_s00ef_bf60 {
    int pad0;
    HashNode_s00ef_bf60** mpBuckets;                        // +0x04
    unsigned int mnBuckets;                                 // +0x08

    void Find(HashIter_s00ef_bf60* out, const int* key);   // 0x00a23ef0 (ret 8)
    bool Contains(int key)
    {
        HashIter_s00ef_bf60 it;
        Find(&it, &key);
        return it.mpNode != mpBuckets[mnBuckets];
    }
};

struct cDirectPropertyList_s00ef_bf60 {
    void SetBoolProperty();                                 // 0x0093a2e0
};

struct cScenarioTutorials_s00ef_bf60 {
    char pad0[0x10];
    cDirectPropertyList_s00ef_bf60 mProperties;             // +0x10
    char pad1[0x5c - 0x10 - 1];
    IntSet_s00ef_bf60 mSteps;                               // +0x5c

    void OnStepDone(int step);                              // 0x00ef9af0
    void FUN_00ef7ec0(int step);                            // 0x00ef7ec0
    void SetCategoryState(int category, char state);        // 0x00efa0b0
    void f_efbce0();                                        // 0x00efbce0
    void f_efbbe0(int a, int b);                            // 0x00efbbe0

    void FUN_00efbf60();                                    // 0x00efbf60
};

// @ 0x00efbf60
void cScenarioTutorials_s00ef_bf60::FUN_00efbf60()
{
    if (mSteps.Contains(0xb) && !mSteps.Contains(0xc)) {
        mProperties.SetBoolProperty();
        OnStepDone(0xc);
        OnStepDone(0xd);
        OnStepDone(0xe);
        f_efbce0();
        return;
    }
    if (mSteps.Contains(0x27) && !mSteps.Contains(0x28)) {
        mProperties.SetBoolProperty();
        OnStepDone(0x28);
        OnStepDone(0x29);
        OnStepDone(0x2a);
        f_efbce0();
        return;
    }
    if (mSteps.Contains(0x74) && !mSteps.Contains(0x75)) {
        mProperties.SetBoolProperty();
        OnStepDone(0x75);
        FUN_00ef7ec0(0x76);
        OnStepDone(0x76);
        SetCategoryState(0x77, 0);
        f_efbce0();
        return;
    }
    f_efbbe0(0xd, 0xe);
    f_efbbe0(0x29, 0x2a);
    f_efbbe0(0x76, 0x77);
}
