// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props998DE4 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;     // 0x08
    u8 _1C[0x4];
    StreamString mString20;  // 0x20
    f32 mUnk38;              // 0x38
    f32 mUnk3C;              // 0x3C
    f32 mUnk40;              // 0x40
    f32 mUnk44;              // 0x44
    f32 mUnk48;              // 0x48
    f32 mUnk4C;              // 0x4C
    f32 mUnk50;              // 0x50
    bool mUnk54;             // 0x54
};

void ReadProps998DE4(Props998DE4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100998DE4");

// 0x7100998DE4
[[gnu::cold]] void ReadProps998DE4(Props998DE4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3130
        u16 size = in.ReadShort();  // count 3130
        switch (id) {  // count 3130
        case 0xDBED9639:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x4BFF3FC8:
            ReadFloat(&p->mUnk40, in, scope);  // count 1
            break;  // count 1
        case 0x2AD93B75:
            ReadString(&p->mString20, in, scope);  // count 123
            break;  // count 123
        case 0x8E46D9B8:
            ReadFloat(&p->mUnk4C, in, scope);  // count 1
            break;  // count 1
        case 0x6D36B3FA:
            ReadFloat(&p->mUnk48, in, scope);  // count 1
            break;  // count 1
        case 0xAFC79EF6:
            ReadFloat(&p->mUnk44, in, scope);
            break;
        case 0x8F2E33B8:
            ReadFloat(&p->mUnk38, in, scope);  // count 1
            break;  // count 1
        case 0xE07F4316:
            ReadBool(&p->mUnk54, in, scope);
            break;
        case 0x456021F0:
            ReadFloat(&p->mUnk50, in, scope);  // count 1
            break;  // count 1
        case 0x37EAFC53:
            ReadFloat(&p->mUnk3C, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
