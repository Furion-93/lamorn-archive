// Writes three fields of a record to an output stream as u32s (work3). Names are guesses.
#include "game/OutputStream.h"

struct Rec {
    u8 unk00[0x10];
    u32 mUnk10;  // 0x10
    u8 unk14[4];
    u16 mUnk18;  // 0x18
    u8 unk1A[2];
    u32 mUnk1C;  // 0x1C
};

void PutTo(const Rec* r, COutputStream* out) __asm__("_Z11PutToE553D4PK9RecE553D4P13COutputStream");  // 0x7100E553D4

// 0x7100E553D4
void PutTo(const Rec* r, COutputStream* out) {
    u32 vc, vb, va;
    u32 a = r->mUnk10;
    if (out->mNativeOrder != 0)
        va = a;
    else
        va = __builtin_bswap32(a);  // cold
    out->Write(&va, 4);
    u32 b = r->mUnk1C;
    if (out->mNativeOrder != 0)
        vb = b;
    else
        vb = __builtin_bswap32(b);  // cold
    out->Write(&vb, 4);
    u32 c = r->mUnk18;
    if (out->mNativeOrder != 0)
        vc = c;
    else
        vc = __builtin_bswap32(c);  // cold
    out->Write(&vc, 4);
}

void PutU32(const u32* v, COutputStream* out) __asm__("_Z12PutU32E2DEC8PKjP13COutputStream");  // 0x7100E2DEC8

// 0x7100E2DEC8
void PutU32(const u32* v, COutputStream* out) {
    u32 a = *v;
    u32 va;
    if (out->mNativeOrder != 0)
        va = a;
    else
        va = __builtin_bswap32(a);  // cold
    out->Write(&va, 4);
}
