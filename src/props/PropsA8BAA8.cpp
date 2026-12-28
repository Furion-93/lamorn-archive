// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_7100A8BCA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A8BCA0");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsA8BAA8 {
    u8 _00[0x8];
    StreamString mUnk08;  // 0x08
    StreamString mUnk20;  // 0x20
    u8 mUnk38[0x8];       // 0x38
    u8 mUnk40[0x8];       // 0x40
    u8 mUnk48[0x20];      // 0x48
    StreamCurve mUnk68;   // 0x68
    StreamCurve mUnk98;   // 0x98
    f32 mUnkC8;           // 0xC8
    f32 mUnkCC;           // 0xCC
};

void ReadPropsA8BAA8(PropsA8BAA8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A8BAA8");

// 0x7100A8BAA8
void ReadPropsA8BAA8(PropsA8BAA8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x32A98F7E:
            ReadProperties450F94(&p->mUnk38, in, scope);
            break;
        case 0xE82C3883:
            ReadCurveInto(&p->mUnk68, in, scope);
            break;
        case 0x2394A882:
            ReadCurveInto(&p->mUnk98, in, scope);
            break;
        case 0xC0737E2B:
            ReadFloat(&p->mUnkC8, in, scope);
            break;
        case 0x2AA17A74:
            Fn_7100A8BCA0(&p->mUnk48, in, scope);
            break;
        case 0xC982E1C2:
            ReadProperties450F94(&p->mUnk40, in, scope);
            break;
        case 0x56B09BD8:
            ReadFloat(&p->mUnkCC, in, scope);
            break;
        case 0x022F6755:
            ReadString(&p->mUnk08, in, scope);
            break;
        case 0xC03497AC:
            ReadString(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
