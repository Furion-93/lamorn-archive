// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710072B720(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072B720");
void Fn_71007B6390(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B6390");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsAE8D30 {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob8 mUnk10;  // 0x10
    Blob16 mUnk18;  // 0x18
    Blob32 mUnk28;  // 0x28
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob1 mUnk64;  // 0x64
    Blob1 mUnk65;  // 0x65
    Blob1 mUnk66;  // 0x66
    Blob1 mUnk67;  // 0x67
    Blob1 mUnk68;  // 0x68
    Blob1 mUnk69;  // 0x69
};

void Fn_7100AE8D30(PropsAE8D30* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AE8D30");

// 0x7100AE8D30
void Fn_7100AE8D30(PropsAE8D30* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7DC22BEC:
            Fn_ReadProperties450F94(&p->mUnk08, in, scope);
            break;
        case 0x8535CA7F:
            Fn_ReadBool(&p->mUnk66, in, scope);
            break;
        case 0xD8250C93:
            Fn_710072B720(&p->mUnk18, in, scope);
            break;
        case 0xC4F91736:
            Fn_ReadBool(&p->mUnk65, in, scope);
            break;
        case 0x42A4FAE2:
            Fn_ReadProperties45CF6C(&p->mUnk10, in, scope);
            break;
        case 0xB548E5DF:
            Fn_71007B6390(&p->mUnk28, in, scope);
            break;
        case 0x7CF575C6:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0x3986CD2D:
            Fn_ReadBool(&p->mUnk69, in, scope);
            break;
        case 0xC782D8EE:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x82BD68FC:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0xCB599944:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0xBBCA02C2:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x755580B9:
            Fn_ReadBool(&p->mUnk68, in, scope);
            break;
        case 0x86AFBA20:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0x7774D2D7:
            Fn_ReadBool(&p->mUnk64, in, scope);
            break;
        case 0x32EEF79B:
            Fn_ReadBool(&p->mUnk67, in, scope);
            break;
        case 0xC706015F:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
