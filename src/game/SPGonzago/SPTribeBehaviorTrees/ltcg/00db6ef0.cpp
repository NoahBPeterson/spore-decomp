// Link-time stub for cGroupMovement::FUN_00db6ef0 0x00db6ef0 (tools/matching/ltcg.py): the vector's DoInsertValue (0x00bab900) copies the
// value it is given into the new storage and keeps no pointer to it; the map's FindOrAdd (0x00db5cf0) only reads its key.
// Stub, not a decompilation.
#pragma comment(linker, "/EXPORT:?FUN_00db6ef0@cGroupMovement_s00db_6e60@@QAEXPAVcLocomotiveObject_s00db_6e60@@@Z")
#pragma comment(linker, "/EXPORT:?DoInsertValue@?$AutoRefVector@VcLocomotiveObject_s00db_6e60@@@@QAEXPAV?$AutoRefCount_s00db_6e60@VcLocomotiveObject_s00db_6e60@@@@ABV2@@Z")
#pragma comment(linker, "/EXPORT:?FindOrAdd@cEntityInfoMap@@QAEPAVcEntityInfo@@ABQAVcLocomotiveObject_s00db_6e60@@@Z")

class cLocomotiveObject_s00db_6e60;
template <class T> class AutoRefCount_s00db_6e60 { public: T* mpObject; };
template <class T> class AutoRefVector {
public:
    AutoRefCount_s00db_6e60<T>* mpBegin;
    AutoRefCount_s00db_6e60<T>* mpEnd;
    AutoRefCount_s00db_6e60<T>* mpEndOfStorage;
    void DoInsertValue(AutoRefCount_s00db_6e60<T>* pos, const AutoRefCount_s00db_6e60<T>& value);
};
extern "C" AutoRefCount_s00db_6e60<cLocomotiveObject_s00db_6e60>* ltcgstub_grow(void* vector, void* pos);
extern "C" void ltcgstub_addref(cLocomotiveObject_s00db_6e60* object);
template <class T> __declspec(noinline) void AutoRefVector<T>::DoInsertValue(AutoRefCount_s00db_6e60<T>* pos, const AutoRefCount_s00db_6e60<T>& value)
{
    const AutoRefCount_s00db_6e60<T>* pValue = &value;
    if (pValue >= pos && pValue < mpEnd) ++pValue;      // the value may sit inside the range that moves
    AutoRefCount_s00db_6e60<T>* slot = ltcgstub_grow(this, pos);
    slot->mpObject = pValue->mpObject;
    ltcgstub_addref(slot->mpObject);
}
template class AutoRefVector<cLocomotiveObject_s00db_6e60>;
class cEntityInfo;
extern "C" cEntityInfo* ltcgstub_find(void* map, cLocomotiveObject_s00db_6e60* key);
class cEntityInfoMap { public: cEntityInfo* FindOrAdd(cLocomotiveObject_s00db_6e60* const& key); };
__declspec(noinline) cEntityInfo* cEntityInfoMap::FindOrAdd(cLocomotiveObject_s00db_6e60* const& key) { return ltcgstub_find(this, key); }
