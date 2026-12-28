// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadArray1365880(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101365880");
void ReadArray1365900(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101365900");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsB68C40 {
    u8 _00[0x8];
    u8 mArray08[0x20];     // 0x08
    u8 mArray28[0x20];     // 0x28
    StreamCurve mCurve48;  // 0x48
    StreamCurve mCurve78;  // 0x78
    StreamCurve mCurveA8;  // 0xA8
    StreamCurve mCurveD8;  // 0xD8
    u8 mProps108[0x8];     // 0x108
    u8 mProps110[0x8];     // 0x110
    u8 mArray118[0x20];    // 0x118
    f32 mUnk138;           // 0x138
    f32 mUnk13C;           // 0x13C
    f32 mUnk140;           // 0x140
    f32 mUnk144;           // 0x144
    f32 mUnk148;           // 0x148
    f32 mUnk14C;           // 0x14C
    f32 mUnk150;           // 0x150
    f32 mUnk154;           // 0x154
    bool mUnk158;          // 0x158
};

void ReadPropsB68C40(PropsB68C40* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B68C40");

// 0x7100B68C40
void ReadPropsB68C40(PropsB68C40* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCF4AF79A:
            ReadCurveInto(&p->mCurveA8, in, scope);
            break;
        case 0xEC1AB789:
            ReadFloat(&p->mUnk154, in, scope);
            break;
        case 0x9FD5307F:
            ReadProperties450F94(&p->mProps110, in, scope);
            break;
        case 0x220090A6:
            ReadFloat(&p->mUnk148, in, scope);
            break;
        case 0xB221F8D6:
            ReadBool(&p->mUnk158, in, scope);
            break;
        case 0x081246E3:
            ReadArray1365880(&p->mArray28, in, scope);
            break;
        case 0xACFA04D8:
            ReadFloat(&p->mUnk140, in, scope);
            break;
        case 0x4A4A7DCF:
            ReadFloat(&p->mUnk144, in, scope);
            break;
        case 0xBABD27EA:
            ReadCurveInto(&p->mCurveD8, in, scope);
            break;
        case 0xC3C50D76:
            ReadArray1365880(&p->mArray08, in, scope);
            break;
        case 0xEAB71772:
            ReadFloat(&p->mUnk14C, in, scope);
            break;
        case 0x967015B1:
            ReadProperties450F94(&p->mProps108, in, scope);
            break;
        case 0x0DA1B478:
            ReadCurveInto(&p->mCurve78, in, scope);
            break;
        case 0xB1C0A8C7:
            ReadCurveInto(&p->mCurve48, in, scope);
            break;
        case 0xF499152E:
            ReadArray1365900(&p->mArray118, in, scope);
            break;
        case 0xA7D33FF8:
            ReadFloat(&p->mUnk138, in, scope);
            break;
        case 0x4463B9AF:
            ReadFloat(&p->mUnk13C, in, scope);
            break;
        case 0xD3D4FBBB:
            ReadFloat(&p->mUnk150, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
