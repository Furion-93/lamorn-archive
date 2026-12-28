// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71003F4FA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003F4FA0");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
u32 ReadEnum6DD4E0(CInputStream& in) __asm__("_Z14ReadEnum6DD4E0R12CInputStream");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsAB2E20 {
    u8 _00[0x8];
    u8 mUnk08[0x20];         // 0x08
    u8 mProps28[0x8];        // 0x28
    u8 mUnk30[0x20];         // 0x30
    StreamString mString50;  // 0x50
    StreamString mString68;  // 0x68
    StreamString mString80;  // 0x80
    StreamCurve mCurve98;    // 0x98
    u32 mUnkC8;              // 0xC8
    u32 mUnkCC;              // 0xCC
    u32 mEnumD0;             // 0xD0
    u32 mUnkD4;              // 0xD4
    f32 mUnkD8;              // 0xD8
    f32 mUnkDC;              // 0xDC
    f32 mUnkE0;              // 0xE0
    u32 mUnkE4;              // 0xE4
    bool mUnkE8;             // 0xE8
};

void ReadPropsAB2E20(PropsAB2E20* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AB2E20");

// 0x7100AB2E20
void ReadPropsAB2E20(PropsAB2E20* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA7DE3E29:
            ReadFloat(&p->mUnkE0, in, scope);
            break;
        case 0x4CB11FD7:
            ReadProperties450F94(&p->mProps28, in, scope);
            break;
        case 0xDE77905C:
            ReadCurveInto(&p->mCurve98, in, scope);
            break;
        case 0x61BA3FC6:
            ReadLongValue(&p->mUnkE4, in, scope);
            break;
        case 0x89473BA5:
            Fn_71003F4FA0(&p->mUnk30, in, scope);
            break;
        case 0xE8B98200:
            ReadBool(&p->mUnkE8, in, scope);
            break;
        case 0xD04EE8D3:
            ReadLongValue(&p->mUnkCC, in, scope);
            break;
        case 0x619892EE:
            Fn_71006F2860(&p->mUnk08, in, scope);
            break;
        case 0xF63CE101:
            ReadString(&p->mString50, in, scope);
            break;
        case 0x1530B4EB:
            ReadFloat(&p->mUnkDC, in, scope);
            break;
        case 0x9514E016:
            ReadFloat(&p->mUnkD8, in, scope);
            break;
        case 0xE1799AC0:
            ReadLongValue(&p->mUnkD4, in, scope);
            break;
        case 0xB4994C61:
            p->mEnumD0 = ReadEnum6DD4E0(in);
            break;
        case 0x6B8272C9:
            ReadLongValue(&p->mUnkC8, in, scope);
            break;
        case 0xEB551073:
            ReadString(&p->mString80, in, scope);
            break;
        case 0x0AE2E4AF:
            ReadString(&p->mString68, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
