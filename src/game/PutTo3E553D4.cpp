// Writes three fields of a record to an output stream as u32s (work3). Names are guesses.
#include "game/OutputStream.h"

struct RecE553D4 {
    u8 unk00[0x10];
    u32 m10;  // 0x10
    u8 unk14[4];
    u16 m18;  // 0x18
    u8 unk1A[2];
    u32 m1C;  // 0x1C
};

void PutToE553D4(const RecE553D4* r, COutputStream* out);  // 0x7100E553D4

// 0x7100E553D4
void PutToE553D4(const RecE553D4* r, COutputStream* out) {
    u32 vc, vb, va;
    u32 a = r->m10;
    if (out->mNativeOrder != 0)
        va = a;
    else
        va = __builtin_bswap32(a);  // cold
    out->Write(&va, 4);
    u32 b = r->m1C;
    if (out->mNativeOrder != 0)
        vb = b;
    else
        vb = __builtin_bswap32(b);  // cold
    out->Write(&vb, 4);
    u32 c = r->m18;
    if (out->mNativeOrder != 0)
        vc = c;
    else
        vc = __builtin_bswap32(c);  // cold
    out->Write(&vc, 4);
}

void PutU32E2DEC8(const u32* v, COutputStream* out);  // 0x7100E2DEC8

// 0x7100E2DEC8
void PutU32E2DEC8(const u32* v, COutputStream* out) {
    u32 a = *v;
    u32 va;
    if (out->mNativeOrder != 0)
        va = a;
    else
        va = __builtin_bswap32(a);  // cold
    out->Write(&va, 4);
}
