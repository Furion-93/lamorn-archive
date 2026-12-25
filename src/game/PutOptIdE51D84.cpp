// Writes an optional reference to an output stream: a presence flag and, when set, the id (+0x24)
// of the referenced object in the stream's byte order. Names are guesses.
#include "game/OutputStream.h"

struct TargetE51D84 {
    u8 _00[0x24];
    u32 mId;  // 0x24
};

void PutOptIdE51D84(TargetE51D84* const* ref, COutputStream* out);  // 0x7100E51D84

// M: the byte-order select is csel ..., eq instead of the original ne (docs/compiler.md, Byte-Swap)
// 0x7100E51D84
void PutOptIdE51D84(TargetE51D84* const* ref, COutputStream* out) {
    if (!*ref) {
        out->WriteBool(false);
        return;
    }
    out->WriteBool(true);
    u32 id = (*ref)->mId;
    u32 v;
    if (out->mNativeOrder != 0)
        v = id;
    else
        v = __builtin_bswap32(id);  // cold
    out->Write(&v, 4);
}
