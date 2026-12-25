// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob264 {
    u8 mData[264];
};

struct Props7A8FE8 {
    u8 mPadUnk00[0x8];
    Blob264 mUnk08;  // 0x08
    Blob4 mUnk110;  // 0x110
    Blob4 mUnk114;  // 0x114
    Blob4 mUnk118;  // 0x118
    Blob4 mUnk11C;  // 0x11C
    Blob4 mUnk120;  // 0x120
    Blob1 mUnk124;  // 0x124
    Blob1 mUnk125;  // 0x125
    Blob1 mUnk126;  // 0x126
    Blob1 mUnk127;  // 0x127
    Blob1 mUnk128;  // 0x128
};

void Fn_71007A8FE8(Props7A8FE8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A8FE8");

// 0x71007A8FE8
void Fn_71007A8FE8(Props7A8FE8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x4B57B6E7:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);
            break;
        case 0x25226479:
            Fn_ReadProperty(&p->mUnk114, in, scope);
            break;
        case 0x20E01483:
            Fn_ReadBool(&p->mUnk125, in, scope);
            break;
        case 0x84C6396F:
            Fn_ReadBool(&p->mUnk127, in, scope);
            break;
        case 0x6B04C09F:
            Fn_ReadBool(&p->mUnk124, in, scope);
            break;
        case 0xC49A2803:
            Fn_ReadBool(&p->mUnk126, in, scope);
            break;
        case 0xE8F91819:
            Fn_ReadBool(&p->mUnk128, in, scope);
            break;
        case 0x2833B6FB:
            Fn_ReadProperty(&p->mUnk118, in, scope);
            break;
        case 0xC046EC8A:
            Fn_ReadProperty(&p->mUnk110, in, scope);
            break;
        case 0xE73ECA2C:
            Fn_ReadProperty(&p->mUnk11C, in, scope);
            break;
        case 0x87B7FBE9:
            Fn_ReadProperty(&p->mUnk120, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
