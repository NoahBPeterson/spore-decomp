// Link-time build of EGifSetupCompress 0x0084d4c0 (tools/matching/ltcg.py). Retail takes the GifFileType in EAX:
// under /GL + link /LTCG a function that nothing outside the /GL set calls gets a register argument. Its caller
// (EGifPutImageDesc 0x0084d6e0) and its callees are in gifwrite.cpp itself, so this file adds no stubs.
