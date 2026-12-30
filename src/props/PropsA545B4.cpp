// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct PropsA545B4 {
    u8 _00[0x8];
    u8 mUnk08[0x30];  // 0x08
    f32 mUnk38;       // 0x38
    f32 mUnk3C;       // 0x3C
    f32 mUnk40;       // 0x40
    f32 mUnk44;       // 0x44
};

void ReadPropsA545B4(PropsA545B4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A545B4");

// 0x7100A545B4
[[gnu::cold]] void ReadPropsA545B4(PropsA545B4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 2
        switch (id) {
        case 0xE59B3A00:
            ReadFloat(&p->mUnk3C, in, scope);  // count 25000000
            break;
        case 0x44C87ACF:
            ReadFloat(&p->mUnk44, in, scope);  // count 17500000
            break;
        case 0x26AE27D7:
            Fn_71004C7AD8(&p->mUnk08, in, scope);  // count 1000000000
            break;
        case 0x0E2FB2A2:
            ReadFloat(&p->mUnk40, in, scope);  // count 25000000
            break;
        case 0x83F0B064:
            ReadFloat(&p->mUnk38, in, scope);  // count 25000000
            break;
        default:
            in.Skip(size);  // count 25000000
            break;
        }
    }
}
