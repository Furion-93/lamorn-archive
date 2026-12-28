// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_7100962F60(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100962F60");
void Fn_7100963100(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100963100");
void Fn_71009632A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009632A0");

struct Props962CC4 {
    u8 _00[0x8];
    u8 mUnk08[0x10];       // 0x08
    u8 mUnk18[0x10];       // 0x18
    u8 mUnk28[0x10];       // 0x28
    u8 mUnk38[0x10];       // 0x38
    StreamCurve mCurve48;  // 0x48
    StreamCurve mCurve78;  // 0x78
    f32 mUnkA8;            // 0xA8
    f32 mUnkAC;            // 0xAC
    f32 mUnkB0;            // 0xB0
    f32 mUnkB4;            // 0xB4
    f32 mUnkB8;            // 0xB8
    bool mUnkBC;           // 0xBC
    bool mUnkBD;           // 0xBD
};

void ReadProps962CC4(Props962CC4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100962CC4");

// 0x7100962CC4
void ReadProps962CC4(Props962CC4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x437265AD:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0xD3BDE9F1:
            Fn_71009632A0(&p->mUnk38, in, scope);
            break;
        case 0x68FBDACA:
            Fn_7100962F60(&p->mUnk08, in, scope);
            break;
        case 0x103030A5:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0xA0DEA712:
            ReadCurveInto(&p->mCurve48, in, scope);
            break;
        case 0x23AD0796:
            ReadFloat(&p->mUnkB4, in, scope);
            break;
        case 0x342293BC:
            ReadFloat(&p->mUnkB8, in, scope);
            break;
        case 0xB582C37B:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0x59FEC8A7:
            Fn_7100962F60(&p->mUnk18, in, scope);
            break;
        case 0x6B32965C:
            ReadCurveInto(&p->mCurve78, in, scope);
            break;
        case 0xD5F1C8D0:
            Fn_7100963100(&p->mUnk28, in, scope);
            break;
        case 0x1BA3D091:
            ReadBool(&p->mUnkBD, in, scope);
            break;
        case 0x9CB62EF2:
            ReadBool(&p->mUnkBC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
