// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_7100963100(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100963100");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props12B69B4 {
    u8 _00[0x8];
    u8 mUnk08[0x10];     // 0x08
    u8 mUnk18[0x8];      // 0x18
    StreamCurve mUnk20;  // 0x20
    StreamCurve mUnk50;  // 0x50
    StreamCurve mUnk80;  // 0x80
    StreamCurve mUnkB0;  // 0xB0
    f32 mUnkE0;          // 0xE0
    f32 mUnkE4;          // 0xE4
    f32 mUnkE8;          // 0xE8
    f32 mUnkEC;          // 0xEC
    f32 mUnkF0;          // 0xF0
    f32 mUnkF4;          // 0xF4
    f32 mUnkF8;          // 0xF8
    f32 mUnkFC;          // 0xFC
    f32 mUnk100;         // 0x100
    f32 mUnk104;         // 0x104
    f32 mUnk108;         // 0x108
    f32 mUnk10C;         // 0x10C
    f32 mUnk110;         // 0x110
    f32 mUnk114;         // 0x114
    f32 mUnk118;         // 0x118
    f32 mUnk11C;         // 0x11C
    f32 mUnk120;         // 0x120
    f32 mUnk124;         // 0x124
    f32 mUnk128;         // 0x128
    f32 mUnk12C;         // 0x12C
    f32 mUnk130;         // 0x130
    f32 mUnk134;         // 0x134
    f32 mUnk138;         // 0x138
    f32 mUnk13C;         // 0x13C
};

void ReadProps12B69B4(Props12B69B4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012B69B4");

// 0x71012B69B4
void ReadProps12B69B4(Props12B69B4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF1B8B83E:
            ReadFloat(&p->mUnk130, in, scope);
            break;
        case 0x540EA8F4:
            ReadFloat(&p->mUnk110, in, scope);
            break;
        case 0xB979DC87:
            ReadFloat(&p->mUnkE8, in, scope);
            break;
        case 0x386347C8:
            ReadFloat(&p->mUnk134, in, scope);
            break;
        case 0xFFEBF180:
            ReadFloat(&p->mUnk114, in, scope);
            break;
        case 0x60C5CCC5:
            ReadFloat(&p->mUnk104, in, scope);
            break;
        case 0x9F1AA60F:
            ReadFloat(&p->mUnk124, in, scope);
            break;
        case 0x1B00DF13:
            ReadFloat(&p->mUnkF8, in, scope);
            break;
        case 0xF5FF3A9D:
            ReadFloat(&p->mUnkF4, in, scope);
            break;
        case 0x5B9CBAF1:
            ReadFloat(&p->mUnk120, in, scope);
            break;
        case 0xE6BEE51B:
            ReadFloat(&p->mUnk10C, in, scope);
            break;
        case 0x49E12D87:
            ReadFloat(&p->mUnk11C, in, scope);
            break;
        case 0x0B7F47D6:
            ReadProperties450F94(&p->mUnk18, in, scope);
            break;
        case 0x7E961B40:
            ReadFloat(&p->mUnk138, in, scope);
            break;
        case 0xF0C73615:
            ReadFloat(&p->mUnk108, in, scope);
            break;
        case 0x4BCD56A5:
            ReadFloat(&p->mUnk13C, in, scope);
            break;
        case 0xA73490BA:
            ReadFloat(&p->mUnkF0, in, scope);
            break;
        case 0x1F2803A4:
            ReadFloat(&p->mUnk12C, in, scope);
            break;
        case 0xFF2C3005:
            ReadFloat(&p->mUnkE0, in, scope);
            break;
        case 0x5CBCE414:
            ReadFloat(&p->mUnk128, in, scope);
            break;
        case 0x8BC47B9A:
            ReadFloat(&p->mUnk100, in, scope);
            break;
        case 0x9E8D0270:
            ReadCurveInto(&p->mUnk20, in, scope);
            break;
        case 0x15D6F025:
            ReadCurveInto(&p->mUnk80, in, scope);
            break;
        case 0x163A4226:
            ReadCurveInto(&p->mUnkB0, in, scope);
            break;
        case 0xF3BABAAC:
            ReadFloat(&p->mUnkE4, in, scope);
            break;
        case 0x58932448:
            Fn_7100963100(&p->mUnk08, in, scope);
            break;
        case 0xE14F69A2:
            ReadFloat(&p->mUnkFC, in, scope);
            break;
        case 0x46652639:
            ReadCurveInto(&p->mUnk50, in, scope);
            break;
        case 0x060A8AB7:
            ReadFloat(&p->mUnkEC, in, scope);
            break;
        case 0x6423AE72:
            ReadFloat(&p->mUnk118, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
