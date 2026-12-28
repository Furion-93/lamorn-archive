// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct PropsACDC20 {
    u8 _00[0x8];
    u8 mProps08[0x80];  // 0x08
    f32 mUnk88;         // 0x88
    f32 mUnk8C;         // 0x8C
    f32 mUnk90;         // 0x90
    f32 mUnk94;         // 0x94
    f32 mUnk98;         // 0x98
    bool mUnk9C;        // 0x9C
};

void ReadPropsACDC20(PropsACDC20* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACDC20");

// 0x7100ACDC20
[[gnu::cold]] void ReadPropsACDC20(PropsACDC20* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x2FD822FE:
            ReadProps5BA474(&p->mProps08, in, scope);
            break;
        case 0x366478C0:
            ReadFloat(&p->mUnk90, in, scope);  // count 125
            break;  // count 125
        case 0xFA4C3801:
            ReadBool(&p->mUnk9C, in, scope);  // count 370
            break;  // count 370
        case 0x74683BAD:
            ReadFloat(&p->mUnk98, in, scope);  // count 125
            break;  // count 125
        case 0x8A7C6A62:
            ReadFloat(&p->mUnk8C, in, scope);  // count 125
            break;  // count 125
        case 0xE3710B94:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0x44AD5F68:
            ReadFloat(&p->mUnk94, in, scope);  // count 125
            break;  // count 125
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
