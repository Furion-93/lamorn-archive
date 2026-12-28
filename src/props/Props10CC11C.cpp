// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum10CC850(CInputStream& in) __asm__("Fn_71010CC850");

struct Props10CC11C {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    f32 mUnk18;   // 0x18
};

void ReadProps10CC11C(Props10CC11C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010CC11C");

// 0x71010CC11C
[[gnu::cold]] void ReadProps10CC11C(Props10CC11C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x548B2A96:
            p->mEnum08 = ReadEnum10CC850(in);  // count 10000
            break;  // count 10000
        case 0xAF962EC8:
            ReadFloat(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0xF85035AA:
            ReadFloat(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0xFD35A7A8:
            ReadFloat(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        case 0x7FF32405:
            ReadFloat(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
