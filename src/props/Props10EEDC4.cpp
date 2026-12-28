// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71010EB1C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EB1C0");
void Fn_71010EEF00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EEF00");

struct Props10EEDC4 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u8 mUnk20[0x10];         // 0x20
    u8 mUnk30[0x10];         // 0x30
    bool mUnk40;             // 0x40
};

void ReadProps10EEDC4(Props10EEDC4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EEDC4");

// 0x71010EEDC4
[[gnu::cold]] void ReadProps10EEDC4(Props10EEDC4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x89D32FBD:
            ReadString(&p->mString08, in, scope);  // count 10000
            break;  // count 10000
        case 0xFE23FF86:
            Fn_71010EEF00(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0xE5829E4B:
            Fn_71010EB1C0(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0xCB822B1F:
            ReadBool(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
