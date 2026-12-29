#pragma once

// Scenario data shared by the file loader and the version conversions.
// The cast was originally a vector, then became a map keyed by cast id.
struct TypeD { unsigned data[17]; };
TypeD* CopyAssignD(TypeD*, TypeD*, TypeD*);
void __stdcall F_dfaf0(unsigned, unsigned);

template<class T> struct ScenarioList {
    T *first, *last, *capacity;
    unsigned allocator[2];

    bool empty() const { return first == last; }
    int size() const { return last - first; }
    T& operator[](int i) { return first[i]; }
};

struct Vec44_dfcb00 {
    TypeD *first, *last, *capacity;
    unsigned allocator[2];
    Vec44_dfcb00& operator=(const Vec44_dfcb00&);

    void destroy(TypeD* begin, TypeD* end) {
        typedef void (__thiscall *Destroy)(Vec44_dfcb00*, TypeD*, TypeD*);
        ((Destroy)F_dfaf0)(this, begin, end);
    }

    __forceinline void erase(TypeD* begin, TypeD* end) {
        TypeD* p = CopyAssignD(end, last, begin);
        destroy(p, last);
        last -= end - begin;
    }
};

struct ScenarioGoal {
    int kind;
    int id;
    int params[4];
    Vec44_dfcb00 messages;
    unsigned storage[(0x188 - 0x2c) / 4];
};

struct ScenarioAct {
    unsigned details[0x84 / 4];
    ScenarioList<ScenarioGoal> goals;
    unsigned storage[(0x534 - 0x98) / 4];
};

struct ScenarioRole {
    unsigned details[0x170 / 4];
    Vec44_dfcb00 messages;
    unsigned storage[(0x4e0 - 0x184) / 4];
};

struct E27e0_s2e7d0 {
    unsigned data[0x70 / 4];
    ScenarioList<ScenarioRole> roles;
    unsigned storage[(0x27e0 - 0x84) / 4];

    __forceinline ScenarioRole& role(int i) {
        ScenarioRole* const& first = roles.first;
        return first[i];
    }
};

struct ScenarioCastEntry {
    int id;
    unsigned reserved;
    E27e0_s2e7d0 record;
};

struct V27e8_s2e7d0 : ScenarioList<ScenarioCastEntry> {
    unsigned char compare;
    void set_capacity(unsigned);
    E27e0_s2e7d0& lookup(int& id);
};

struct V27e0_s2e7d0;
int __fastcall V27e0_Erase(V27e0_s2e7d0*, int, E27e0_s2e7d0*, E27e0_s2e7d0*);

struct V27e0_s2e7d0 : ScenarioList<E27e0_s2e7d0> {
    __forceinline void clear() { Erase(first, last); }
    void Erase(E27e0_s2e7d0* begin, E27e0_s2e7d0* end) {
        typedef int (__thiscall *EraseRange)(V27e0_s2e7d0*, E27e0_s2e7d0*, E27e0_s2e7d0*);
        ((EraseRange)V27e0_Erase)(this, begin, end);
    }
};

struct ScenarioAssetKey {
    unsigned instance, type, group;
    ScenarioAssetKey() : instance(0), type(0), group(0) {}
};

struct ScenarioAsset {
    ScenarioAssetKey key;
    unsigned data[11];
};

struct Vec38_s2a490 : ScenarioList<ScenarioAsset> {
    void resize(unsigned);
};

struct ScenarioOldAssets : ScenarioList<ScenarioAssetKey> {
    static __forceinline ScenarioAssetKey* copy(ScenarioAssetKey* first, ScenarioAssetKey* last, ScenarioAssetKey* out) {
        while (first != last) {
            *out = *first;
            ++first;
            ++out;
        }
        return out;
    }

    void clear() { erase(first, last); }

    __forceinline void erase(ScenarioAssetKey* begin, ScenarioAssetKey* end) {
        ScenarioAssetKey* finish = copy(end, last, begin);
        while (finish != last) {
            finish->~ScenarioAssetKey();
            ++finish;
        }
        last -= end - begin;
    }
};

struct Scenario {
    unsigned header[0x64 / 4];
    char oldFlag;
    unsigned flags[4];
    unsigned settings[(0x130 - 0x78) / 4];
    ScenarioAssetKey key;
    unsigned reserved;
    unsigned parts[2];
    unsigned options[(0x178 - 0x148) / 4];
    Vec38_s2a490 assets;
    unsigned metadata[(0x23c - 0x18c) / 4];
    ScenarioList<ScenarioAct> acts;
    unsigned state[(0x2bf4 - 0x250) / 4];
    V27e8_s2e7d0 cast;
    unsigned cache[(0x2c6c - 0x2c0c) / 4];
    V27e0_s2e7d0 legacyCast;
    ScenarioOldAssets legacyAssets;
    ScenarioAssetKey legacyKey;
    unsigned legacyParts[2];
    int fileVersion;

    bool SerializeAll(void* stream);
    bool LoadFrom(void* stream);
};
