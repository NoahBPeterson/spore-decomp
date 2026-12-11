// Functions near 0x008ec010 whose own source file is not known yet.
#include "types.h"
namespace EA { namespace XHTML { namespace Resource { struct JobInfo; } } }
namespace EA {
namespace XHTML {
namespace Layout {
struct Page {  // defined in UTFSpore_Win32/Page.cpp
    void ImageRequestCallback(EA::XHTML::Resource::JobInfo const*);  // 0x008eb980
}; } } }

namespace EA { namespace XHTML { namespace Layout {
struct Page_s008e_b250 {
};
}}}

// @ 0x008ec010
extern "C" void ImageRequestCallbackThunk(int* pMsg, EA::XHTML::Layout::Page_s008e_b250* pPage) throw(...)
{
    ((EA::XHTML::Layout::Page*)pPage)->ImageRequestCallback((EA::XHTML::Resource::JobInfo const*)pMsg);
}
