// EA::XHTML::DOM::XmlParser comment handler: wraps the comment text in a node and appends it to the current element.
// Flags: /O2 /MD /Gy /TP /GS- /arch:SSE /fp:fast
#include "types.h"

namespace EA { namespace XHTML { namespace DOM {

struct Der4f;
struct Document { Der4f* CreateDer4f(const wchar_t* s, int len, bool convert); };   // 0x008e2770
struct DomElement { void AppendChild(void* child); };                                // 0x008e4350

struct XmlParser {
    void*       mpVtbl;
    Document*   mpDocument;
    char        mTextBuffer[0x214];
    DomElement* mpCurrentElement;   // +0x21c
    void*       mpExpatParser;      // +0x220
};

}}}

extern "C" void XML_DefaultCurrent(void* parser);   // 0x00904680

// @ 0x008e5930
void CommentHandler(EA::XHTML::DOM::XmlParser* parser, const wchar_t* data)
{
    EA::XHTML::DOM::Document* doc = parser->mpDocument;
    const wchar_t* end = data;
    const wchar_t* first = end + 1;
    while (*end++ != 0) {}
    EA::XHTML::DOM::Der4f* node = doc->CreateDer4f(data, static_cast<int>(end - first), true);
    parser->mpCurrentElement->AppendChild(node);
    XML_DefaultCurrent(parser->mpExpatParser);
}
