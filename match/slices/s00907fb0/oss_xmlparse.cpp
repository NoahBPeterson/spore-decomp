// doContent (0x00907fb0) of the expat linked into SporeApp.exe, compiled from the published lib/xmlparse.c.
//
// Expat 2.0.1 keeps characterDataHandler in a local while it reports a run of characters. The linked object is older:
// it reads the parser's field again for every call, as doCdataSection (0x009046d0) does.
#define charDataHandler(userData, text, length) characterDataHandler(userData, text, length)
#include "../../../work/third_party/build/expat-retail/xmlparse.c"
