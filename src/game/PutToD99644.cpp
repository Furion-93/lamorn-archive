// Writes a u32 (in the stream's byte order) and the rest of a record. Names are guesses.
#include "game/OutputStream.h"
#include "util/Opaque.h"

// COutputStream::Write without capturing the source (lets the last call stay a tail call)
NOCAPTURE void WriteD99644(COutputStream* out, const void* src, u64 size) __asm__("_ZN13COutputStream5WriteEPKvm");
void PutToD699C4(const void* rec, COutputStream* out) __asm__("Fn_7100D699C4");  // 0x7100D699C4

struct Rec {
    u32 mValue;     // 0x00
    u32 mPad04;
    u8 mRest[8];    // 0x08, written by Fn_7100D699C4
};

void PutToD99644(const Rec* r, COutputStream* out)
    __asm__("_Z11PutToD99644PK9RecD99644P13COutputStream");  // 0x7100D99644

// 0x7100D99644
void PutToD99644(const Rec* r, COutputStream* out) {
    u32 a = r->mValue;
    u32 va;
    if (out->mNativeOrder != 0)
        va = a;
    else
        va = __builtin_bswap32(a);  // cold
    WriteD99644(out, &va, 4);
    PutToD699C4(Opaque(r)->mRest, out);
}
