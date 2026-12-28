// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");

struct Props7A8FE8 {
    u8 _00[0x8];
    u8 mUnk08[0x108];  // 0x08
    f32 mUnk110;       // 0x110
    f32 mUnk114;       // 0x114
    f32 mUnk118;       // 0x118
    f32 mUnk11C;       // 0x11C
    f32 mUnk120;       // 0x120
    bool mUnk124;      // 0x124
    bool mUnk125;      // 0x125
    bool mUnk126;      // 0x126
    bool mUnk127;      // 0x127
    bool mUnk128;      // 0x128
};

void ReadProps7A8FE8(Props7A8FE8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A8FE8");

// 0x71007A8FE8
void ReadProps7A8FE8(Props7A8FE8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x4B57B6E7:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);
            break;
        case 0x25226479:
            ReadFloat(&p->mUnk114, in, scope);
            break;
        case 0x20E01483:
            ReadBool(&p->mUnk125, in, scope);
            break;
        case 0x84C6396F:
            ReadBool(&p->mUnk127, in, scope);
            break;
        case 0x6B04C09F:
            ReadBool(&p->mUnk124, in, scope);
            break;
        case 0xC49A2803:
            ReadBool(&p->mUnk126, in, scope);
            break;
        case 0xE8F91819:
            ReadBool(&p->mUnk128, in, scope);
            break;
        case 0x2833B6FB:
            ReadFloat(&p->mUnk118, in, scope);
            break;
        case 0xC046EC8A:
            ReadFloat(&p->mUnk110, in, scope);
            break;
        case 0xE73ECA2C:
            ReadFloat(&p->mUnk11C, in, scope);
            break;
        case 0x87B7FBE9:
            ReadFloat(&p->mUnk120, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
