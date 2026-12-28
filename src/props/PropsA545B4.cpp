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
void ReadPropsA545B4(PropsA545B4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x26AE27D7:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0xE59B3A00:
            ReadFloat(&p->mUnk3C, in, scope);
            break;
        case 0x44C87ACF:
            ReadFloat(&p->mUnk44, in, scope);
            break;
        case 0x83F0B064:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        case 0x0E2FB2A2:
            ReadFloat(&p->mUnk40, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
