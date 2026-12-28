// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps11D6A3C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D6A3C");

struct PropsFFBA10 {
    u8 _00[0x8];
    u8 mUnk08[0x38];   // 0x08
    u8 mUnk40[0x38];   // 0x40
    u8 mUnk78[0x38];   // 0x78
    u8 mUnkB0[0x38];   // 0xB0
    u8 mUnkE8[0x38];   // 0xE8
    u8 mUnk120[0x38];  // 0x120
    u8 mUnk158[0x38];  // 0x158
    u8 mUnk190[0x38];  // 0x190
    u8 mUnk1C8[0x38];  // 0x1C8
    bool mUnk200;      // 0x200
    bool mUnk201;      // 0x201
    bool mUnk202;      // 0x202
    bool mUnk203;      // 0x203
    bool mUnk204;      // 0x204
};

void ReadPropsFFBA10(PropsFFBA10* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FFBA10");

// 0x7100FFBA10
void ReadPropsFFBA10(PropsFFBA10* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE24ABD90:
            ReadProps11D6A3C(&p->mUnkE8, in, scope);
            break;
        case 0x6CEC03C2:
            ReadProps11D6A3C(&p->mUnk1C8, in, scope);
            break;
        case 0xAD78DD76:
            ReadProps11D6A3C(&p->mUnk78, in, scope);
            break;
        case 0x4F8A0870:
            ReadBool(&p->mUnk200, in, scope);
            break;
        case 0x03DA1AC2:
            ReadProps11D6A3C(&p->mUnk40, in, scope);
            break;
        case 0x7CC000A3:
            ReadProps11D6A3C(&p->mUnk190, in, scope);
            break;
        case 0xBE259D7B:
            ReadProps11D6A3C(&p->mUnk120, in, scope);
            break;
        case 0x521999C3:
            ReadProps11D6A3C(&p->mUnk08, in, scope);
            break;
        case 0x8F5F033A:
            ReadProps11D6A3C(&p->mUnkB0, in, scope);
            break;
        case 0xA2924A95:
            ReadProps11D6A3C(&p->mUnk158, in, scope);
            break;
        case 0x2A23A734:
            ReadBool(&p->mUnk204, in, scope);
            break;
        case 0x2A791EB7:
            ReadBool(&p->mUnk203, in, scope);
            break;
        case 0xECC32E91:
            ReadBool(&p->mUnk202, in, scope);
            break;
        case 0x73255ADF:
            ReadBool(&p->mUnk201, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
