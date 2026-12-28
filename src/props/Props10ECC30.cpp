// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71010EB1C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EB1C0");

struct Props10ECC30 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u8 mUnk20[0x10];         // 0x20
    u8 mUnk30[0x10];         // 0x30
    bool mUnk40;             // 0x40
    bool mUnk41;             // 0x41
    bool mUnk42;             // 0x42
};

void ReadProps10ECC30(Props10ECC30* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010ECC30");

// 0x71010ECC30
[[gnu::cold]] void ReadProps10ECC30(Props10ECC30* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xEC992DB9:
            ReadString(&p->mString08, in, scope);  // count 10000
            break;  // count 10000
        case 0xE31F88A1:
            Fn_71010EB1C0(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x266D3980:
            Fn_71010EB1C0(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x8748AD45:
            ReadBool(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0xDDA65290:
            ReadBool(&p->mUnk41, in, scope);  // count 10000
            break;  // count 10000
        case 0xBCA34C78:
            ReadBool(&p->mUnk42, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
