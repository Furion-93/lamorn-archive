// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710072A010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072A010");
void Fn_710072B720(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072B720");
void Fn_710077DE90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077DE90");
void ReadSharedList7C3E40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C3E40");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props8CB148 {
    StreamString mString00;  // 0x00
    IdAndGuid mIdGuid18;     // 0x18
    StreamGuid mAsset2C;     // 0x2C
    u8 mProps3C[0xC];        // 0x3C
    u8 mUnk48[0x20];         // 0x48
    StreamSharedRef mRef68;  // 0x68
    StreamSharedRef mRef78;  // 0x78
    u8 mUnk88[0x10];         // 0x88
    u8 mUnk98[0x10];         // 0x98
    u8 mUnkA8[0x10];         // 0xA8
    u8 mListB8[0x20];        // 0xB8
    f32 mUnkD8;              // 0xD8
    f32 mUnkDC;              // 0xDC
    f32 mUnkE0;              // 0xE0
    f32 mUnkE4;              // 0xE4
    f32 mUnkE8;              // 0xE8
    f32 mUnkEC;              // 0xEC
    bool mUnkF0;             // 0xF0
    bool mUnkF1;             // 0xF1
    bool mUnkF2;             // 0xF2
    bool mUnkF3;             // 0xF3
    bool mUnkF4;             // 0xF4
    bool mUnkF5;             // 0xF5
    bool mUnkF6;             // 0xF6
    bool mUnkF7;             // 0xF7
    bool mUnkF8;             // 0xF8
    bool mUnkF9;             // 0xF9
    bool mUnkFA;             // 0xFA
    bool mUnkFB;             // 0xFB
};

void ReadProps8CB148(Props8CB148* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CB148");

// 0x71008CB148
void ReadProps8CB148(Props8CB148* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x37021783:
            ReadBool(&p->mUnkF0, in, scope);
            break;
        case 0xDB0EDE7E:
            Fn_710072B720(&p->mUnk98, in, scope);
            break;
        case 0xFF28D7DE:
            ReadSharedRef(&p->mRef78, in, scope);
            break;
        case 0xAFB83EC8:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset2C = tmp;
            }
            break;
        case 0xFE16B0C8:
            Fn_710072B720(&p->mUnk88, in, scope);
            break;
        case 0x7F9C2321:
            ReadSharedRef(&p->mRef68, in, scope);
            break;
        case 0x0ECB07FA:
            ReadProperties450F94(&p->mProps3C, in, scope);
            break;
        case 0xC7C5373E:
            ReadBool(&p->mUnkF6, in, scope);
            break;
        case 0x6E422A94:
            ReadBool(&p->mUnkF8, in, scope);
            break;
        case 0x9CA8D790:
            Fn_710072A010(&p->mUnkA8, in, scope);
            break;
        case 0xD79D43F9:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid18 = tmp;
            }
            break;
        case 0x065CF5A2:
            ReadString(&p->mString00, in, scope);
            break;
        case 0xEDD95871:
            ReadBool(&p->mUnkF3, in, scope);
            break;
        case 0x7E5B538B:
            ReadBool(&p->mUnkF7, in, scope);
            break;
        case 0x2B7BB8FC:
            ReadFloat(&p->mUnkE0, in, scope);
            break;
        case 0xD61D1B6F:
            ReadFloat(&p->mUnkEC, in, scope);
            break;
        case 0x5FE664EA:
            ReadSharedList7C3E40(&p->mListB8, in, scope);
            break;
        case 0x1365DAF1:
            ReadBool(&p->mUnkFA, in, scope);
            break;
        case 0xDA481A98:
            Fn_710077DE90(&p->mUnk48, in, scope);
            break;
        case 0xECEED328:
            ReadFloat(&p->mUnkE8, in, scope);
            break;
        case 0xED5D321C:
            ReadBool(&p->mUnkF9, in, scope);
            break;
        case 0x5CD2AC23:
            ReadFloat(&p->mUnkDC, in, scope);
            break;
        case 0xD0576F61:
            ReadFloat(&p->mUnkD8, in, scope);
            break;
        case 0x6AC673B7:
            ReadFloat(&p->mUnkE4, in, scope);
            break;
        case 0x125F8DFC:
            ReadBool(&p->mUnkF1, in, scope);
            break;
        case 0x13C27B06:
            ReadBool(&p->mUnkFB, in, scope);
            break;
        case 0x749AA46E:
            ReadBool(&p->mUnkF5, in, scope);
            break;
        case 0x5B8EC11E:
            ReadBool(&p->mUnkF4, in, scope);
            break;
        case 0x91365C5B:
            ReadBool(&p->mUnkF2, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
