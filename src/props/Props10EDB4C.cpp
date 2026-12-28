// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71010EB1C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EB1C0");
void Fn_71010EDCE0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EDCE0");

struct Props10EDB4C {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u8 mUnk20[0x10];         // 0x20
    u8 mUnk30[0x10];         // 0x30
    u8 mUnk40[0x10];         // 0x40
    u32 mUnk50;              // 0x50
    bool mUnk54;             // 0x54
};

void ReadProps10EDB4C(Props10EDB4C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EDB4C");

// 0x71010EDB4C
[[gnu::cold]] void ReadProps10EDB4C(Props10EDB4C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA4B8B48C:
            ReadString(&p->mString08, in, scope);  // count 10000
            break;  // count 10000
        case 0xBF2B235F:
            Fn_71010EDCE0(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x8E66985D:
            Fn_71010EB1C0(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0xF9D778AB:
            Fn_71010EB1C0(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0x55F947CB:
            ReadLongValue(&p->mUnk50, in, scope);  // count 10000
            break;  // count 10000
        case 0xE2A71C76:
            ReadBool(&p->mUnk54, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
