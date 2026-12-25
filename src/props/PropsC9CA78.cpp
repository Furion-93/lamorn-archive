// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};

struct PropsC9CA78 {
    Blob8 mUnk00;  // 0x00
    Blob8 mUnk08;  // 0x08
    Blob1 mUnk10;  // 0x10
};

void Fn_7100C9CA78(PropsC9CA78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9CA78");

// 0x7100C9CA78
void Fn_7100C9CA78(PropsC9CA78* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x394335DC:
            Fn_ReadProperties450F94(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0xC857C215:
            Fn_ReadProperties450F94(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x3FA54024:
            Fn_ReadProperties450F94(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
