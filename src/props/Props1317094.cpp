// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props1317094 {
    u8 _00[0x8];
    u8 mProps08[0x8];  // 0x08
    u8 mProps10[0x8];  // 0x10
    u8 mProps18[0x8];  // 0x18
    u8 mProps20[0x8];  // 0x20
    u8 mProps28[0x8];  // 0x28
    u8 mProps30[0x8];  // 0x30
    f32 mUnk38;        // 0x38
    f32 mUnk3C;        // 0x3C
    f32 mUnk40;        // 0x40
    f32 mUnk44;        // 0x44
};

void ReadProps1317094(Props1317094* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101317094");

// 0x7101317094
[[gnu::cold]] void ReadProps1317094(Props1317094* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 250
        u16 size = in.ReadShort();  // count 250
        switch (id) {  // count 250
        case 0xCAC8A54B:
            ReadProperties450F94(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x3E9F7D1E:
            ReadProperties450F94(&p->mProps10, in, scope);  // count 10000
            break;  // count 10000
        case 0x0A7E80FE:
            ReadProperties450F94(&p->mProps18, in, scope);  // count 10000
            break;  // count 10000
        case 0x445FE70A:
            ReadProperties450F94(&p->mProps20, in, scope);  // count 10000
            break;  // count 10000
        case 0x6FAF46B7:
            ReadProperties450F94(&p->mProps28, in, scope);  // count 10000
            break;  // count 10000
        case 0x9864CD8F:
            ReadProperties450F94(&p->mProps30, in, scope);  // count 10000
            break;  // count 10000
        case 0x424982F0:
            ReadFloat(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x8F41A024:
            ReadFloat(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0xA14A683E:
            ReadFloat(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0x81F30065:
            ReadFloat(&p->mUnk44, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 2000
            break;  // count 2000
        }
    }
}
