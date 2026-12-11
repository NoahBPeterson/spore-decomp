// Functions near 0x008ec010 whose own source file is not known yet.
#include "types.h"

namespace EA { namespace XHTML { namespace Layout {
struct Page_s008e_b250 {
    void ImageRequestCallback(int* pMsg);   // 0x008eb980
};
}}}

// @ 0x008ec010
extern "C" void ImageRequestCallbackThunk(int* pMsg, EA::XHTML::Layout::Page_s008e_b250* pPage) throw(...)
{
    pPage->ImageRequestCallback(pMsg);
}
