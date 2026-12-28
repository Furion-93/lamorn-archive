// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum10AAC50(CInputStream& in) __asm__("Fn_71010AAC50");

struct Props10AA5F0 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    u32 mEnum10;  // 0x10
    bool mUnk14;  // 0x14
};

void ReadProps10AA5F0(Props10AA5F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010AA5F0");

// 0x71010AA5F0
[[gnu::cold]] void ReadProps10AA5F0(Props10AA5F0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x3AA89B5C:
            ReadFloat(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x5C28C384:
            p->mEnum10 = ReadEnum10AAC50(in);  // count 10000
            break;  // count 10000
        case 0xE0594533:
            ReadFloat(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0x438C3CB2:
            ReadBool(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
