// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct PropsF1972C {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
    Blob1 mUnk09;  // 0x09
    Blob1 mUnk0A;  // 0x0A
    Blob1 mUnk0B;  // 0x0B
    Blob1 mUnk0C;  // 0x0C
    Blob1 mUnk0D;  // 0x0D
    Blob1 mUnk0E;  // 0x0E
};

void Fn_7100F1972C(PropsF1972C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F1972C");

// 0x7100F1972C
void Fn_7100F1972C(PropsF1972C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x189B64DA:
            Fn_ReadBool(&p->mUnk09, in, scope);
            break;
        case 0xCFCF96C6:
            Fn_ReadBool(&p->mUnk0E, in, scope);
            break;
        case 0x272416F6:
            Fn_ReadBool(&p->mUnk08, in, scope);
            break;
        case 0xF67CDCE5:
            Fn_ReadBool(&p->mUnk0C, in, scope);
            break;
        case 0x90BED7A2:
            Fn_ReadBool(&p->mUnk0A, in, scope);
            break;
        case 0x331D48D5:
            Fn_ReadBool(&p->mUnk0D, in, scope);
            break;
        case 0xC1D1B515:
            Fn_ReadBool(&p->mUnk0B, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
