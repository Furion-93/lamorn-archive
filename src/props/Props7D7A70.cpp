// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
u32 ReadEnum7D7E20(CInputStream& in) __asm__("Fn_71007D7E20");
u32 ReadEnum7D7E60(CInputStream& in) __asm__("Fn_71007D7E60");
u32 ReadEnum7D7EA0(CInputStream& in) __asm__("Fn_71007D7EA0");
u32 ReadEnum7D7EE0(CInputStream& in) __asm__("Fn_71007D7EE0");

struct Props7D7A70 {
    StreamGuid mGuid00;      // 0x00
    StreamGuid mGuid10;      // 0x10
    u32 mFlags20;            // 0x20
    u8 _24[0x4];
    StreamSharedRef mRef28;  // 0x28
    u8 mUnk38[0x20];         // 0x38
    u32 mEnum58;             // 0x58
    u32 mEnum5C;             // 0x5C
    u32 mUnk60;              // 0x60
    u32 mEnum64;             // 0x64
    f32 mUnk68;              // 0x68
    u32 mEnum6C;             // 0x6C
    u32 mUnk70;              // 0x70
    bool mUnk74;             // 0x74
    bool mUnk75;             // 0x75
    bool mUnk76;             // 0x76
    bool mUnk77;             // 0x77
    bool mUnk78;             // 0x78
};

void ReadProps7D7A70(Props7D7A70* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007D7A70
void ReadProps7D7A70(Props7D7A70* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xBAD21BAA:
            p->mEnum58 = ReadEnum7D7E60(in);
            break;
        case 0x98AC37C8:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid00 = tmp;
            }
            break;
        case 0x2C4A0D92:
            p->mEnum64 = ReadEnum7D7E20(in);
            break;
        case 0x9F8FA389:
            ReadSharedRef(&p->mRef28, in, scope);
            break;
        case 0xC2C3A249:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags20 = tmp;
            }
            break;
        case 0x91825980:
            ReadBool(&p->mUnk77, in, scope);
            break;
        case 0xB95C19E7:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid10 = tmp;
            }
            break;
        case 0x44CADA95:
            ReadBool(&p->mUnk78, in, scope);
            break;
        case 0xAF0A5C18:
            Fn_71006F2860(&p->mUnk38, in, scope);
            break;
        case 0x8F8AFB11:
            ReadLongValue(&p->mUnk70, in, scope);
            break;
        case 0xA778F95A:
            p->mEnum5C = ReadEnum7D7EA0(in);
            break;
        case 0x3998A0D6:
            ReadBool(&p->mUnk76, in, scope);
            break;
        case 0x0CF95602:
            ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x9D664ECC:
            ReadBool(&p->mUnk75, in, scope);
            break;
        case 0xBAAAC0BA:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0xA0F1AA10:
            p->mEnum6C = ReadEnum7D7EE0(in);
            break;
        case 0xE4044EAC:
            ReadLongValue(&p->mUnk60, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
