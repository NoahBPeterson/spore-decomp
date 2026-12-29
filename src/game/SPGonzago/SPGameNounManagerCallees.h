#pragma once

// Shared declaration for the methods still defined on the migrated noun manager.
struct cDamageDisplay;
struct cGameNounManager_s00b1_fd50 {
    char pad[0x10c];
    cDamageDisplay* mDamageDisplay;  // +0x10c
    char* mListHead;                 // +0x110
    void* CreateNoun(unsigned id);   // 0xb20c60
    void  PostRemove(void* n);       // 0xb20d30
    void* CreateDebugNoun(unsigned a, void* b);  // 0xb20e40
};
