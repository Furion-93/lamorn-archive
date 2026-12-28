// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps4B0F58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0F58");

struct Props1121A80 {
    u8 _00[0x8];
    u8 mProps08[0x30];  // 0x08
    f32 mUnk38;         // 0x38
    f32 mUnk3C;         // 0x3C
    f32 mUnk40;         // 0x40
    f32 mUnk44;         // 0x44
};

void ReadProps1121A80(Props1121A80* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101121A80");

// 0x7101121A80
[[gnu::cold]] void ReadProps1121A80(Props1121A80* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x2A606AEE:
            ReadProps4B0F58(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x6303E4F2:
            ReadFloat(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x58994A0E:
            ReadFloat(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x69946F5A:
            ReadFloat(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0x0ADCB7AC:
            ReadFloat(&p->mUnk44, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
