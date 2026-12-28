// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum1131610(CInputStream& in) __asm__("Fn_7101131610");

struct Props1130EC8 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    bool mUnk14;  // 0x14
};

void ReadProps1130EC8(Props1130EC8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101130EC8");

// 0x7101130EC8
[[gnu::cold]] void ReadProps1130EC8(Props1130EC8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xBF4CFF25:
            ReadFloat(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0x19CE2526:
            ReadFloat(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x99359EA8:
            p->mEnum08 = ReadEnum1131610(in);  // count 10000
            break;  // count 10000
        case 0xE5A5D43E:
            ReadBool(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
