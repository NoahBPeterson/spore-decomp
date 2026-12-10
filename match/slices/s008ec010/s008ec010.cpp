// EA::XHTML::Layout::Page image-request callback thunk (static callback form: user data is the Page).
// Flags: /O2 /MD /Gy /TP /GS- /arch:SSE /fp:fast
#include "types.h"

namespace EA { namespace XHTML { namespace Layout {
struct Page_s008e_b250 {
    void ImageRequestCallback(int* pMsg);   // 0x008eb980
};
}}}

// @ 0x008ec010
void ImageRequestCallbackThunk(int* pMsg, EA::XHTML::Layout::Page_s008e_b250* pPage)
{
    pPage->ImageRequestCallback(pMsg);
}
