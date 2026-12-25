// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props7CB3FC {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
    Blob1 mUnk09;  // 0x09
    Blob1 mUnk0A;  // 0x0A
};

void Fn_71007CB3FC(Props7CB3FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007CB3FC");

// 0x71007CB3FC
void Fn_71007CB3FC(Props7CB3FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x2E992F55:
            Fn_ReadBool(&p->mUnk09, in, scope);  // count 8000
            break;  // count 8000
        case 0x4BB7CBCB:
            Fn_ReadBool(&p->mUnk08, in, scope);  // cold
            break;  // cold
        case 0x3572A7F8:
            Fn_ReadBool(&p->mUnk0A, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
