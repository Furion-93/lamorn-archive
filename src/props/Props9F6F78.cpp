// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
u32 ReadEnum801110(CInputStream& in) __asm__("Fn_7100801110");

struct Props9F6F78 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mUnk18[0x30];    // 0x18
    u32 mEnum48;        // 0x48
    f32 mUnk4C;         // 0x4C
    f32 mUnk50;         // 0x50
    f32 mUnk54;         // 0x54
    bool mUnk58;        // 0x58
    bool mUnk59;        // 0x59
    bool mUnk5A;        // 0x5A
    bool mUnk5B;        // 0x5B
    bool mUnk5C;        // 0x5C
};

void ReadProps9F6F78(Props9F6F78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009F6F78");

// 0x71009F6F78
void ReadProps9F6F78(Props9F6F78* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x14D10063:
            Fn_71004C7AD8(&p->mUnk18, in, scope);
            break;
        case 0xA3BBF278:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xCFE2CD41:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0x96110ED0:
            ReadBool(&p->mUnk58, in, scope);
            break;
        case 0xD1A31B0B:
            ReadBool(&p->mUnk59, in, scope);
            break;
        case 0xB3A600C1:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0x85518AF1:
            p->mEnum48 = ReadEnum801110(in);
            break;
        case 0xA889E007:
            ReadBool(&p->mUnk5C, in, scope);
            break;
        case 0x71AFE8B6:
            ReadBool(&p->mUnk5A, in, scope);
            break;
        case 0xD8142CC4:
            ReadBool(&p->mUnk5B, in, scope);
            break;
        case 0x62529993:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
