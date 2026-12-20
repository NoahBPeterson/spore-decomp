/* Shim so png.h's `#include "zlib.h"` resolves to the real zlib header that
 * pngwutil.cpp includes by relative path before pngwutil.c. */
#include "../../../../work/third_party/src/zlib-1.2.3/zlib.h"
