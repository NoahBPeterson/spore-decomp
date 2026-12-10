// EA::Text::Typesetter::GetHebrewCharCluster (EATextShapeHebrew.cpp).
// Flags: /O2 /MD /Gy /TP /arch:SSE /GS- /Isrc/game/include
#include "../s0089c5d0/ts_common.h"

namespace EA { namespace Text {

extern const unsigned char gHebrewCharClass[0x70];      // 0x01430260 (indexed by c - 0x0590)
extern const int           gHebrewClusterTable[4][4];   // 0x014302d0

enum { kHCCFNonSpacing = 0x4, kHCCFDagesh = 0x8, kMaxHebrewCharClusterSize = 32 };

inline bool IsCharHebrew(wchar_t c) { return ((unsigned)c - 0x0590u) < (0x0600u - 0x0590u); }

struct TypesetterGeneral : public Typesetter {
    unsigned GetGeneralCharClusterAt(unsigned i, unsigned iCharEnd, wchar_t* pCharCluster, unsigned& clusterSize);   // 0x008a2ee0
};

}}

// @ 0x008a39c0
unsigned EA::Text::Typesetter::GetHebrewCharCluster(unsigned i, unsigned iCharEnd, wchar_t* pCharCluster, unsigned& clusterSize)
{
    clusterSize = 0;

    for (const wchar_t* p = &mLineLayout.mCharArray.mpBegin[i], *pEnd = &mLineLayout.mCharArray.mpBegin[iCharEnd];
         (p < pEnd) && (clusterSize < kMaxHebrewCharClusterSize); ++p)
    {
        const wchar_t c = *p;

        const bool bCharIsHebrew = IsCharHebrew(c);

        if (!bCharIsHebrew || ((clusterSize == 0) && ((1 << gHebrewCharClass[c - 0x0590]) & (kHCCFNonSpacing | kHCCFDagesh))))
        {
            if (clusterSize == 0)
            {
                if (bCharIsHebrew)
                    pCharCluster[clusterSize++] = c;
                else
                    return static_cast<TypesetterGeneral*>(this)->GetGeneralCharClusterAt(i, iCharEnd, pCharCluster, clusterSize);
            }
            break;
        }
        else
        {
            if (clusterSize == 0)
                pCharCluster[clusterSize++] = c;

            const unsigned prevCharClass = gHebrewCharClass[*pCharCluster - 0x0590];
            const unsigned curCharClass  = gHebrewCharClass[c - 0x0590];

            if ((clusterSize == 0) || gHebrewClusterTable[prevCharClass][curCharClass])
                pCharCluster[clusterSize++] = c;
            else
                break;
        }
    }

    return clusterSize;
}
