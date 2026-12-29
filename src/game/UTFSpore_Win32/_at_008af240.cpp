// TrueType hinting interpreter: run the instruction definition for the current opcode.
// The retail address has no recorded name; only the members it uses are declared here
// (the interpreter context and glyph state as this function sees them).
#include "types.h"

struct TTExecCtx;
__declspec(noreturn) void* fnt_SuperRound_Err(TTExecCtx* ctx);   // 0x008abf90, fnt.cpp

struct InstrDef_s008af240 {
    int32_t  offset;      // +0x00 byte offset of the body
    uint16_t length;      // +0x04 body length
    uint8_t  block;       // +0x06 code-block index
    int8_t   opcode;      // +0x07 opcode it defines
};

struct GlyphState_s008af240 {
    uint8_t  pad00[0x94];
    InstrDef_s008af240* defs;    // +0x94
    uint8_t  pad98[4];
    int32_t  codeBase[6];        // +0x9c start of each code block
    uint8_t  padB4[0xca - 0xb4];
    uint16_t numDefs;            // +0xca
};

struct InterpCtx_s008af240 {
    uint8_t* ip;          // +0x00
    uint32_t opcode;      // +0x04
    uint8_t  pad08[0x28 - 8];
    GlyphState_s008af240* state;  // +0x28
    uint8_t  pad2c[0x50 - 0x2c];
    void (*runRange)(InterpCtx_s008af240*, int32_t, int32_t);   // +0x50
};

// @ 0x008af240
void FUN_008af240(InterpCtx_s008af240* ctx)
{
    GlyphState_s008af240* state = ctx->state;
    InstrDef_s008af240* def = state->defs;
    short count = (short)(state->numDefs - 1);
    for (;;) {
        if (count < 0) {
            def = (InstrDef_s008af240*)fnt_SuperRound_Err((TTExecCtx*)ctx);   // does not return
            break;
        }
        if (def->opcode == (int8_t)ctx->opcode)
            break;
        count = count - 1;
        def++;
    }
    int32_t start = state->codeBase[def->block] + def->offset;
    ctx->runRange(ctx, start, (int32_t)def->length + start);
}
