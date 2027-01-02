"""The published libraries the game links, and how each is compiled: read by emit.py and by tools/site/link_report.py.

LIBS: symbols/lib_names.txt's library -> (source directories or files under work/third_party, flags).  BASE comes before
the flags.  tools/ci/setup_oss.sh downloads the sources."""
BASE = ["/O2", "/arch:SSE", "/MD", "/Gy", "/TC", "/GS-"]
LIBS = {
    "lib_png": (["src/libpng-1.2.25"], ["/fp:fast", "/Iwork/third_party/src/zlib-1.2.3"]),
    "lib_zlib": (["src/zlib-1.2.3"], ["/fp:fast"]),
    "lib_jpeg": (["build/jpeg-6a-retail"], ["/fp:fast", "/Iwork/third_party/build/jpeg-6a-inc"]),
    "lib_openssl": (["build/openssl-0.9.8g-d2110920/crypto", "build/openssl-0.9.8g-d2110920/crypto/*",
                     "build/openssl-0.9.8g-d2110920/ssl"],
                    ["/Iwork/third_party/build/openssl-0.9.8g-d2110920/include",
                     "/Iwork/third_party/build/openssl-0.9.8g-d2110920/crypto", "/Iwork/third_party/build/openssl-0.9.8g-d2110920",
                     "/DOPENSSL_SYSNAME_WIN32", "/DWIN32_LEAN_AND_MEAN", "/DL_ENDIAN", "/DDSO_WIN32", "/DOPENSSL_THREADS",
                     "/D_CRT_SECURE_NO_DEPRECATE", "/DOPENSSL_NO_CAMELLIA", "/DOPENSSL_NO_RC5", "/DOPENSSL_NO_MDC2"]),
    # every function of expat in the game has the bytes of the 1.95.8 release, unchanged
    "lib_expat": (["src/expat-1.95.8/lib/xmlparse.c", "src/expat-1.95.8/lib/xmlrole.c", "src/expat-1.95.8/lib/xmltok.c"],
                  ["/fp:fast", "/DNDEBUG", "/DXML_UNICODE_WCHAR_T", "/DCOMPILED_FROM_DSP"])}
