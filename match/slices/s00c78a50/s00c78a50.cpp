// Slice s00c78a50 -- templated serializer writer WriteValue<hash set>: writes one named
// container (BeginContainer, one typed value per node of the set's bucket walk, EndContainer).
// Same template as 0x00c788d0 (see s00c784c0), different node value type and element writer.
// Flags: /O2 /Ob2 /MD /Gy /TP /arch:SSE /fp:fast /GS- (no /EHsc: the retail body has no SEH frame)
#include "types.h"

#define nullptr 0

void __cdecl operator_delete_array(void* pBlock);           // 0x00f47380

extern "C" const wchar_t g_13f6254[];      // default container name (empty-name fallback)
extern "C" const wchar_t g_1401158[];      // element type name

class WString {
public:
    wchar_t* mpBegin;           // +0x00
    wchar_t* mpEnd;             // +0x04
    wchar_t* mpCapacity;        // +0x08

    WString()
    {
        mpBegin = nullptr;
        mpEnd = nullptr;
        mpCapacity = nullptr;
        RangeInitialize(nullptr);
    }
    void RangeInitialize(const wchar_t* pBegin);    // 0x00579a90
    WString(const WString& rOther);             // 0x0056e2d0
    ~WString()
    {
        if (mpEnd - mpBegin > 1 && mpBegin != nullptr)
            operator_delete_array(mpBegin);
    }

    bool empty() const { return mpBegin == mpEnd; }
    const wchar_t* c_str() const { return mpBegin; }
};

WString __cdecl EAConvertToString16(const char* pText, int nLength);    // 0x0093c5a0

class cSerializer {
public:
    virtual void BeginContainer(const wchar_t* pszName);    // +0x00
    virtual void EndContainer(const wchar_t* pszName);      // +0x04
};

bool __cdecl WriteTypedValue(cSerializer* pSerializer, int nFlags,
                             const void* pValue, const wchar_t* pszType);       // 0x00675990

struct cSetNode {
    unsigned mnKey;             // +0x00
    unsigned mnValue;           // +0x04  written by WriteTypedValue
    cSetNode* mpNext;           // +0x08
};

struct cSet {
    unsigned mPad00;            // +0x00
    cSetNode** mpBuckets;       // +0x04  bucket[nBucketCount] holds the end node
    int mnBucketCount;          // +0x08
    int mnElementCount;         // +0x0c
};

// @ 0x00c78a50
bool __cdecl WriteSet_00c78a50(cSerializer* pSerializer, const char* pName, const cSet* pSet)
{
    bool bOk = true;
    if (pSet->mnElementCount != 0) {
        WString sName(pName != nullptr ? EAConvertToString16(pName, -1) : WString());
        pSerializer->BeginContainer(sName.empty() ? g_13f6254 : sName.c_str());

        cSetNode** pBucket = pSet->mpBuckets;
        cSetNode* pNode = *pBucket;
        if (pNode == nullptr) {
            do {
                ++pBucket;
            } while (*pBucket == nullptr);
            pNode = *pBucket;
        }
        cSetNode* pEnd = pSet->mpBuckets[pSet->mnBucketCount];
        while (pNode != pEnd) {
            if (bOk && !WriteTypedValue(pSerializer, 0, &pNode->mnValue, g_1401158))
                bOk = false;
            pNode = pNode->mpNext;
            if (pNode == nullptr) {
                do {
                    ++pBucket;
                } while (*pBucket == nullptr);
                pNode = *pBucket;
            }
        }

        pSerializer->EndContainer(sName.empty() ? g_13f6254 : sName.c_str());
    }
    return bOk;
}
