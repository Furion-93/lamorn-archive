// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
u32 Fn_71007D7E20(CInputStream& in) __asm__("Fn_71007D7E20");
u32 Fn_71007D7E60(CInputStream& in) __asm__("Fn_71007D7E60");
u32 Fn_71007D7EA0(CInputStream& in) __asm__("Fn_71007D7EA0");
u32 Fn_71007D7EE0(CInputStream& in) __asm__("Fn_71007D7EE0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadSharedRef(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z13ReadSharedRefP10TSharedPtrIvEP12CInputStreamPv");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct Props7D7A70 {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob4 mUnk20;  // 0x20
    u8 mPadUnk24[0x4];
    Blob16 mUnk28;  // 0x28
    Blob32 mUnk38;  // 0x38
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob1 mUnk74;  // 0x74
    Blob1 mUnk75;  // 0x75
    Blob1 mUnk76;  // 0x76
    Blob1 mUnk77;  // 0x77
    Blob1 mUnk78;  // 0x78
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
            p->mUnk58 = Fn_71007D7E60(in);
            break;
        case 0x98AC37C8:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x2C4A0D92:
            p->mUnk64 = Fn_71007D7E20(in);
            break;
        case 0x9F8FA389:
            Fn_ReadSharedRef(&p->mUnk28, in, scope);
            break;
        case 0xC2C3A249:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x91825980:
            Fn_ReadBool(&p->mUnk77, in, scope);
            break;
        case 0xB95C19E7:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0x44CADA95:
            Fn_ReadBool(&p->mUnk78, in, scope);
            break;
        case 0xAF0A5C18:
            Fn_71006F2860(&p->mUnk38, in, scope);
            break;
        case 0x8F8AFB11:
            Fn_71003628D0(&p->mUnk70, in, scope);
            break;
        case 0xA778F95A:
            p->mUnk5C = Fn_71007D7EA0(in);
            break;
        case 0x3998A0D6:
            Fn_ReadBool(&p->mUnk76, in, scope);
            break;
        case 0x0CF95602:
            Fn_ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x9D664ECC:
            Fn_ReadBool(&p->mUnk75, in, scope);
            break;
        case 0xBAAAC0BA:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0xA0F1AA10:
            p->mUnk6C = Fn_71007D7EE0(in);
            break;
        case 0xE4044EAC:
            Fn_71003628D0(&p->mUnk60, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
