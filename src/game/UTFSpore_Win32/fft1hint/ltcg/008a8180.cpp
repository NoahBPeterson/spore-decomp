// Link-time build of DoVStrokes 0x008a8180 (tools/matching/ltcg.py): the font scaler is built with /GL + link /LTCG. DoVStrokes is a
// static helper of fft1hint.cpp, so link /LTCG gives it register arguments (retail takes the hint object in edi and the first index
// in eax). Its callers in the same file keep it alive, so no stub is needed here.
