// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum12919F0(CInputStream& in) __asm__("Fn_71012919F0");

struct Props1290628 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    u32 mEnum14;  // 0x14
    bool mUnk18;  // 0x18
    bool mUnk19;  // 0x19
    bool mUnk1A;  // 0x1A
    bool mUnk1B;  // 0x1B
    bool mUnk1C;  // 0x1C
};

void ReadProps1290628(Props1290628* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101290628");

// 0x7101290628
[[gnu::cold]] void ReadProps1290628(Props1290628* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x8926E265:
            ReadFloat(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x4ABAF9C3:
            ReadFloat(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        case 0x30E2F1FA:
            ReadFloat(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0x8C2A208D:
            ReadBool(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0x8D7A3112:
            ReadBool(&p->mUnk19, in, scope);  // count 1000
            break;  // count 1000
        case 0xC1AC6A84:
            ReadBool(&p->mUnk1A, in, scope);  // count 1000
            break;  // count 1000
        case 0x3047C07A:
            ReadBool(&p->mUnk1B, in, scope);  // count 1000
            break;  // count 1000
        case 0x4C4148DF:
            ReadBool(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        case 0xFF1FF434:
            p->mEnum14 = ReadEnum12919F0(in);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
