// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props950D78 {
    u8 _00[0x8];
    StreamVec3 mUnk08;       // 0x08
    u8 _14[0x4];
    StreamString mString18;  // 0x18
    StreamString mString30;  // 0x30
    u8 mProps48[0x8];        // 0x48
    f32 mUnk50;              // 0x50
    f32 mUnk54;              // 0x54
    f32 mUnk58;              // 0x58
    f32 mUnk5C;              // 0x5C
    f32 mUnk60;              // 0x60
    f32 mUnk64;              // 0x64
    f32 mUnk68;              // 0x68
    f32 mUnk6C;              // 0x6C
    f32 mUnk70;              // 0x70
    bool mUnk74;             // 0x74
    bool mUnk75;             // 0x75
    bool mUnk76;             // 0x76
    bool mUnk77;             // 0x77
    bool mUnk78;             // 0x78
};

void ReadProps950D78(Props950D78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100950D78");

// 0x7100950D78
void ReadProps950D78(Props950D78* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xAED0F95F:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0x05A4565D:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0xBDC46B4D:
            ReadBool(&p->mUnk78, in, scope);
            break;
        case 0x2F2977CA:
            ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x2AED621F:
            ReadBool(&p->mUnk77, in, scope);
            break;
        case 0x83533F5A:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0xD11B9FF2:
            ReadProperties450F94(&p->mProps48, in, scope);
            break;
        case 0x3041054C:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xE5D79CAB:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0x693BC78A:
            ReadString(&p->mString30, in, scope);
            break;
        case 0x285B0A49:
            ReadBool(&p->mUnk76, in, scope);
            break;
        case 0xEE726BB4:
            ReadString(&p->mString18, in, scope);
            break;
        case 0xDC36675D:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0xE1301038:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0x57ADEBE6:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x68741CB6:
            ReadBool(&p->mUnk75, in, scope);
            break;
        case 0x1D78BBE5:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0xE616880E:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
