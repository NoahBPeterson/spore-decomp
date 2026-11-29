// 0x006a2c50: eastl::vector_map<unsigned int, EA::Variant>::insert(const value_type&), the map behind SP::cPropertyList.
// Byte-exact. Written from vs2005-cpp lift2il's output; the
// hand-written version with the whole class is in src/game/SPEngine/SPPropertyList.cpp.

namespace EA { struct Variant { int mType; int mValue; }; }

struct VariantPair {
    unsigned int first;
    EA::Variant second;
};

struct VariantMapCompare {};       // eastl::map_value_compare<unsigned int, ..., eastl::less<unsigned int> >: empty

// 0x00612db0 eastl::lower_bound<const VariantPair*, unsigned int, VariantMapCompare>
VariantPair* VariantLowerBound(VariantPair* first, VariantPair* last, const VariantPair* value, VariantMapCompare compare);

struct InsertResult {
    VariantPair* position;
    bool inserted;
};

class VariantMap {
public:
    VariantPair* mpBegin;
    VariantPair* mpEnd;
    VariantPair* mpCapacity;
    int mAllocator[2];
    VariantMapCompare mCompare;    // +0x14

    VariantPair* insert(VariantPair* position, const VariantPair& value);   // 0x006a2940
    InsertResult* insert(InsertResult* result, const VariantPair& value);
};

// @ 0x006a2c50
InsertResult* VariantMap::insert(InsertResult* result, const VariantPair& value)
{
    VariantPair* end = mpEnd;
    VariantPair* it = VariantLowerBound(mpBegin, end, &value, mCompare);
    if (it != end && !(value.first < it->first)) {
        result->position = it;
        result->inserted = false;
        return result;
    }
    result->position = insert(it, value);
    result->inserted = true;
    return result;
}
