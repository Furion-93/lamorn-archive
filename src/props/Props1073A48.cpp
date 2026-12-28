// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps11CAF64(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CAF64");

struct Props1073A48 {
    u8 _00[0x8];
    u8 mProps08[0x14];       // 0x08
    u8 mProps1C[0x14];       // 0x1C
    StreamString mString30;  // 0x30
    u32 mUnk48;              // 0x48
    f32 mUnk4C;              // 0x4C
    f32 mUnk50;              // 0x50
    u32 mUnk54;              // 0x54
    u32 mUnk58;              // 0x58
    u32 mUnk5C;              // 0x5C
    bool mUnk60;             // 0x60
    bool mUnk61;             // 0x61
    bool mUnk62;             // 0x62
};

void ReadProps1073A48(Props1073A48* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101073A48");

// 0x7101073A48
[[gnu::cold]] void ReadProps1073A48(Props1073A48* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0x62743B96:
            ReadProps11CAF64(&p->mProps08, in, scope);  // count 1000
            break;  // count 1000
        case 0x6E3C4CD9:
            ReadProps11CAF64(&p->mProps1C, in, scope);  // count 1000
            break;  // count 1000
        case 0xD9C80F4C:
            ReadString(&p->mString30, in, scope);  // count 1000
            break;  // count 1000
        case 0x31CEFE78:
            ReadLongValue(&p->mUnk48, in, scope);  // count 1000
            break;  // count 1000
        case 0xC210DE18:
            ReadFloat(&p->mUnk4C, in, scope);  // count 1000
            break;  // count 1000
        case 0xFFCDAAAA:
            ReadFloat(&p->mUnk50, in, scope);  // count 1000
            break;  // count 1000
        case 0x9A6F0399:
            ReadLongValue(&p->mUnk54, in, scope);  // count 1000
            break;  // count 1000
        case 0x2C733283:
            ReadLongValue(&p->mUnk58, in, scope);  // count 1000
            break;  // count 1000
        case 0xD25D62A5:
            ReadLongValue(&p->mUnk5C, in, scope);  // count 1000
            break;  // count 1000
        case 0x278C9867:
            ReadBool(&p->mUnk60, in, scope);  // count 1000
            break;  // count 1000
        case 0xBB8789E6:
            ReadBool(&p->mUnk61, in, scope);  // count 1000
            break;  // count 1000
        case 0xDF369D65:
            ReadBool(&p->mUnk62, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
