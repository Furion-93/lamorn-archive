// Writes an optional reference to an output stream: a presence flag and, when set, the id (+0x24)
// of the referenced object in the stream's byte order. Names are guesses.
#include "game/OutputStream.h"

struct Target {
    u8 _00[0x24];
    u32 mId;  // 0x24
};

void PutOptId(Target* const* ref, COutputStream* out)
    __asm__("_Z14PutOptIdE51D84PKP12TargetE51D84P13COutputStream");  // 0x7100E51D84

// 0x7100E51D84
void PutOptId(Target* const* ref, COutputStream* out) {
    if (!*ref) {
        out->WriteBool(false);  // cold
        return;  // cold
    }
    out->WriteBool(true);
    u32 id = (*ref)->mId;
    u32 v;
    if (out->mNativeOrder != 0)
        v = id;  // cold
    else
        v = __builtin_bswap32(id);
    out->Write(&v, 4);
}
