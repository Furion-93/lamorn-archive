// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct PropsA9FA34 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    StreamCurve mCurve68;  // 0x68
    u8 mUnk98[0x30];       // 0x98
    StreamCurve mCurveC8;  // 0xC8
    StreamCurve mCurveF8;  // 0xF8
    u8 mUnk128[0x30];      // 0x128
    f32 mUnk158;           // 0x158
    f32 mUnk15C;           // 0x15C
    f32 mUnk160;           // 0x160
    bool mUnk164;          // 0x164
};

void ReadPropsA9FA34(PropsA9FA34* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9FA34");

// 0x7100A9FA34
void ReadPropsA9FA34(PropsA9FA34* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3AC1B234:
            Fn_71004C7AD8(&p->mUnk98, in, scope);
            break;
        case 0x18EA565B:
            ReadFloat(&p->mUnk15C, in, scope);
            break;
        case 0x50465EEF:
            Fn_71004C7AD8(&p->mUnk128, in, scope);
            break;
        case 0x898B07BC:
            ReadCurveInto(&p->mCurve38, in, scope);
            break;
        case 0x24E3BEDB:
            ReadCurveInto(&p->mCurveC8, in, scope);
            break;
        case 0x1049A046:
            ReadCurveInto(&p->mCurveF8, in, scope);
            break;
        case 0x4C75CE08:
            ReadFloat(&p->mUnk158, in, scope);
            break;
        case 0x82C912FE:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0x1F1213AE:
            ReadFloat(&p->mUnk160, in, scope);
            break;
        case 0x9BED2EBE:
            ReadBool(&p->mUnk164, in, scope);
            break;
        case 0x6861163D:
            ReadCurveInto(&p->mCurve68, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
