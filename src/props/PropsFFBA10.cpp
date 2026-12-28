// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps11D6A3C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D6A3C");

struct PropsFFBA10 {
    u8 _00[0x8];
    u8 mProps08[0x38];   // 0x08
    u8 mProps40[0x38];   // 0x40
    u8 mProps78[0x38];   // 0x78
    u8 mPropsB0[0x38];   // 0xB0
    u8 mPropsE8[0x38];   // 0xE8
    u8 mProps120[0x38];  // 0x120
    u8 mProps158[0x38];  // 0x158
    u8 mProps190[0x38];  // 0x190
    u8 mProps1C8[0x38];  // 0x1C8
    bool mUnk200;        // 0x200
    bool mUnk201;        // 0x201
    bool mUnk202;        // 0x202
    bool mUnk203;        // 0x203
    bool mUnk204;        // 0x204
};

void ReadPropsFFBA10(PropsFFBA10* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FFBA10");

// 0x7100FFBA10
[[gnu::cold]] void ReadPropsFFBA10(PropsFFBA10* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x521999C3:
            ReadProps11D6A3C(&p->mProps08, in, scope);  // count 1
            break;
        case 0x03DA1AC2:
            ReadProps11D6A3C(&p->mProps40, in, scope);  // count 1
            break;
        case 0xAD78DD76:
            ReadProps11D6A3C(&p->mProps78, in, scope);  // count 1
            break;
        case 0x8F5F033A:
            ReadProps11D6A3C(&p->mPropsB0, in, scope);  // count 1
            break;
        case 0xE24ABD90:
            ReadProps11D6A3C(&p->mPropsE8, in, scope);  // count 1
            break;
        case 0xBE259D7B:
            ReadProps11D6A3C(&p->mProps120, in, scope);  // count 1
            break;
        case 0xA2924A95:
            ReadProps11D6A3C(&p->mProps158, in, scope);  // count 1
            break;
        case 0x7CC000A3:
            ReadProps11D6A3C(&p->mProps190, in, scope);  // count 1
            break;
        case 0x6CEC03C2:
            ReadProps11D6A3C(&p->mProps1C8, in, scope);  // count 1
            break;
        case 0x4F8A0870:
            ReadBool(&p->mUnk200, in, scope);  // count 1
            break;
        case 0x73255ADF:
            ReadBool(&p->mUnk201, in, scope);  // count 1
            break;
        case 0xECC32E91:
            ReadBool(&p->mUnk202, in, scope);  // count 1
            break;
        case 0x2A791EB7:
            ReadBool(&p->mUnk203, in, scope);  // count 1
            break;
        case 0x2A23A734:
            ReadBool(&p->mUnk204, in, scope);  // count 1
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    } while (--n != 0);
}
