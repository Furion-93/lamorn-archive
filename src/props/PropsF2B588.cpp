// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps11D0C70(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D0C70");
void Fn_71011D0E64(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D0E64");
void ReadProps11D100C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D100C");
void ReadProps11D11F8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D11F8");
void ReadProps11D6C54(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D6C54");

struct PropsF2B588 {
    u8 _00[0x8];
    StreamCurve mUnk08;  // 0x08
    StreamCurve mUnk38;  // 0x38
    StreamCurve mUnk68;  // 0x68
    u8 mUnk98[0x10];     // 0x98
    u8 mUnkA8[0x38];     // 0xA8
    u8 mUnkE0[0x10];     // 0xE0
    u8 mUnkF0[0x10];     // 0xF0
    u8 mUnk100[0x40];    // 0x100
    u8 mUnk140[0x20];    // 0x140
    f32 mUnk160;         // 0x160
    f32 mUnk164;         // 0x164
    f32 mUnk168;         // 0x168
    f32 mUnk16C;         // 0x16C
    f32 mUnk170;         // 0x170
    f32 mUnk174;         // 0x174
    f32 mUnk178;         // 0x178
    f32 mUnk17C;         // 0x17C
    f32 mUnk180;         // 0x180
    f32 mUnk184;         // 0x184
    bool mUnk188;        // 0x188
    bool mUnk189;        // 0x189
};

void ReadPropsF2B588(PropsF2B588* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F2B588");

// 0x7100F2B588
void ReadPropsF2B588(PropsF2B588* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x4A1D647E:
            ReadFloat(&p->mUnk170, in, scope);
            break;
        case 0xB480483C:
            ReadProps11D100C(&p->mUnk100, in, scope);
            break;
        case 0x401EA5A8:
            ReadFloat(&p->mUnk164, in, scope);
            break;
        case 0x02780014:
            ReadProps11D11F8(&p->mUnkF0, in, scope);
            break;
        case 0x6FF5ACF5:
            ReadProps11D11F8(&p->mUnkE0, in, scope);
            break;
        case 0x8EA116B7:
            ReadBool(&p->mUnk189, in, scope);
            break;
        case 0x34E2E6FB:
            ReadCurveInto(&p->mUnk68, in, scope);
            break;
        case 0xD24498C1:
            Fn_71011D0E64(&p->mUnkA8, in, scope);
            break;
        case 0x471EF380:
            ReadCurveInto(&p->mUnk08, in, scope);
            break;
        case 0x48994DCD:
            ReadFloat(&p->mUnk17C, in, scope);
            break;
        case 0x9D67AA9C:
            ReadFloat(&p->mUnk168, in, scope);
            break;
        case 0xAF45DA2A:
            ReadFloat(&p->mUnk16C, in, scope);
            break;
        case 0x3AE537D8:
            ReadFloat(&p->mUnk178, in, scope);
            break;
        case 0x3F8A6315:
            ReadFloat(&p->mUnk174, in, scope);
            break;
        case 0xE5624446:
            ReadCurveInto(&p->mUnk38, in, scope);
            break;
        case 0xEE2F76E5:
            ReadProps11D6C54(&p->mUnk98, in, scope);
            break;
        case 0x5D08C216:
            ReadFloat(&p->mUnk180, in, scope);
            break;
        case 0x5E2B64F0:
            ReadFloat(&p->mUnk160, in, scope);
            break;
        case 0x823F0965:
            ReadProps11D0C70(&p->mUnk140, in, scope);
            break;
        case 0x22CA09EA:
            ReadBool(&p->mUnk188, in, scope);
            break;
        case 0xC76FB868:
            ReadFloat(&p->mUnk184, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
