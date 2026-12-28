// Reads a string reference from a stream into an existing one (the table comes from the reader's
// context). Names are guesses.
#include "util/StringTable3E41D0.h"

struct StringReadContext {
    void* unk00;
    const StringTable3E41D0* mTable;  // 0x08
};

void ReadStringRefInto(StringRef3E41D0* dst, CInputStream& in, const StringReadContext* ctx)
    __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");  // 0x71003E4060

// m: the rare blocks are placed in another order (the destination's release before the add-ref)
// 0x71003E4060
void ReadStringRefInto(StringRef3E41D0* dst, CInputStream& in, const StringReadContext* ctx) {  // hot
    StringRef3E41D0 tmp = ReadStringRef3E41D0(in, ctx->mTable);
    AssignStringRef(dst, tmp);  // inline AssignStringRef
    ReleaseStringRef(&tmp);  // inline ReleaseStringRef
}
