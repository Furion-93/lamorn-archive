// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_71007B0FA0(CInputStream& in) __asm__("Fn_71007B0FA0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props7B0D54 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    u32 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob1 mUnk74;  // 0x74
    Blob1 mUnk75;  // 0x75
    Blob1 mUnk76;  // 0x76
};

void Fn_71007B0D54(Props7B0D54* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B0D54");

// 0x71007B0D54
void Fn_71007B0D54(Props7B0D54* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE5F35534:
            Fn_ReadBool(&p->mUnk75, in, scope);
            break;
        case 0xF2CF9ED7:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0x9A186B21:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0x1824CC0D:
            Fn_ReadBool(&p->mUnk76, in, scope);
            break;
        case 0xB0777121:
            p->mUnk68 = Fn_71007B0FA0(in);
            break;
        case 0xC809C7E7:
            Fn_ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x711403CA:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0x0E255E71:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
