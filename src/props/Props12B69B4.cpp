// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_7100963100(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100963100");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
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
struct Blob48 {
    u8 mData[48];
};

struct Props12B69B4 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob8 mUnk18;  // 0x18
    Blob48 mUnk20;  // 0x20
    Blob48 mUnk50;  // 0x50
    Blob48 mUnk80;  // 0x80
    Blob48 mUnkB0;  // 0xB0
    Blob4 mUnkE0;  // 0xE0
    Blob4 mUnkE4;  // 0xE4
    Blob4 mUnkE8;  // 0xE8
    Blob4 mUnkEC;  // 0xEC
    Blob4 mUnkF0;  // 0xF0
    Blob4 mUnkF4;  // 0xF4
    Blob4 mUnkF8;  // 0xF8
    Blob4 mUnkFC;  // 0xFC
    Blob4 mUnk100;  // 0x100
    Blob4 mUnk104;  // 0x104
    Blob4 mUnk108;  // 0x108
    Blob4 mUnk10C;  // 0x10C
    Blob4 mUnk110;  // 0x110
    Blob4 mUnk114;  // 0x114
    Blob4 mUnk118;  // 0x118
    Blob4 mUnk11C;  // 0x11C
    Blob4 mUnk120;  // 0x120
    Blob4 mUnk124;  // 0x124
    Blob4 mUnk128;  // 0x128
    Blob4 mUnk12C;  // 0x12C
    Blob4 mUnk130;  // 0x130
    Blob4 mUnk134;  // 0x134
    Blob4 mUnk138;  // 0x138
    Blob1 mUnk13C;  // 0x13C
};

void Fn_71012B69B4(Props12B69B4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012B69B4");

// 0x71012B69B4
void Fn_71012B69B4(Props12B69B4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF1B8B83E:
            Fn_ReadProperty(&p->mUnk130, in, scope);
            break;
        case 0x540EA8F4:
            Fn_ReadProperty(&p->mUnk110, in, scope);
            break;
        case 0xB979DC87:
            Fn_ReadProperty(&p->mUnkE8, in, scope);
            break;
        case 0x386347C8:
            Fn_ReadProperty(&p->mUnk134, in, scope);
            break;
        case 0xFFEBF180:
            Fn_ReadProperty(&p->mUnk114, in, scope);
            break;
        case 0x60C5CCC5:
            Fn_ReadProperty(&p->mUnk104, in, scope);
            break;
        case 0x9F1AA60F:
            Fn_ReadProperty(&p->mUnk124, in, scope);
            break;
        case 0x1B00DF13:
            Fn_ReadProperty(&p->mUnkF8, in, scope);
            break;
        case 0xF5FF3A9D:
            Fn_ReadProperty(&p->mUnkF4, in, scope);
            break;
        case 0x5B9CBAF1:
            Fn_ReadProperty(&p->mUnk120, in, scope);
            break;
        case 0xE6BEE51B:
            Fn_ReadProperty(&p->mUnk10C, in, scope);
            break;
        case 0x49E12D87:
            Fn_ReadProperty(&p->mUnk11C, in, scope);
            break;
        case 0x0B7F47D6:
            Fn_ReadProperties450F94(&p->mUnk18, in, scope);
            break;
        case 0x7E961B40:
            Fn_ReadProperty(&p->mUnk138, in, scope);
            break;
        case 0xF0C73615:
            Fn_ReadProperty(&p->mUnk108, in, scope);
            break;
        case 0x4BCD56A5:
            Fn_ReadProperty(&p->mUnk13C, in, scope);
            break;
        case 0xA73490BA:
            Fn_ReadProperty(&p->mUnkF0, in, scope);
            break;
        case 0x1F2803A4:
            Fn_ReadProperty(&p->mUnk12C, in, scope);
            break;
        case 0xFF2C3005:
            Fn_ReadProperty(&p->mUnkE0, in, scope);
            break;
        case 0x5CBCE414:
            Fn_ReadProperty(&p->mUnk128, in, scope);
            break;
        case 0x8BC47B9A:
            Fn_ReadProperty(&p->mUnk100, in, scope);
            break;
        case 0x9E8D0270:
            Fn_71001E2C20(&p->mUnk20, in, scope);
            break;
        case 0x15D6F025:
            Fn_71001E2C20(&p->mUnk80, in, scope);
            break;
        case 0x163A4226:
            Fn_71001E2C20(&p->mUnkB0, in, scope);
            break;
        case 0xF3BABAAC:
            Fn_ReadProperty(&p->mUnkE4, in, scope);
            break;
        case 0x58932448:
            Fn_7100963100(&p->mUnk08, in, scope);
            break;
        case 0xE14F69A2:
            Fn_ReadProperty(&p->mUnkFC, in, scope);
            break;
        case 0x46652639:
            Fn_71001E2C20(&p->mUnk50, in, scope);
            break;
        case 0x060A8AB7:
            Fn_ReadProperty(&p->mUnkEC, in, scope);
            break;
        case 0x6423AE72:
            Fn_ReadProperty(&p->mUnk118, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
