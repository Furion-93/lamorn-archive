// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnumA7C520(CInputStream& in) __asm__("Fn_7100A7C520");
u32 ReadEnumA7C560(CInputStream& in) __asm__("Fn_7100A7C560");

struct Props104CDB4 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u32 mEnum20;             // 0x20
    u32 mEnum24;             // 0x24
    f32 mUnk28;              // 0x28
    bool mUnk2C;             // 0x2C
};

void ReadProps104CDB4(Props104CDB4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710104CDB4");

// 0x710104CDB4
[[gnu::cold]] void ReadProps104CDB4(Props104CDB4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x27401DC8:
            ReadString(&p->mString08, in, scope);  // count 10000
            break;  // count 10000
        case 0xFB8F7364:
            ReadFloat(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x671551C2:
            p->mEnum20 = ReadEnumA7C560(in);  // count 10000
            break;  // count 10000
        case 0x3D8F8DFE:
            p->mEnum24 = ReadEnumA7C520(in);  // count 10000
            break;  // count 10000
        case 0x92DEF904:
            ReadBool(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
