// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct PropsAEB480 {
    u8 mUnk00[0x30];       // 0x00
    StreamCurve mCurve30;  // 0x30
    u8 mUnk60[0x30];       // 0x60
    StreamCurve mCurve90;  // 0x90
    IdAndGuid mIdGuidC0;   // 0xC0
    IdAndGuid mIdGuidD4;   // 0xD4
    f32 mUnkE8;            // 0xE8
    f32 mUnkEC;            // 0xEC
    u32 mUnkF0;            // 0xF0
    u32 mUnkF4;            // 0xF4
    f32 mUnkF8;            // 0xF8
    bool mUnkFC;           // 0xFC
};

void ReadPropsAEB480(PropsAEB480* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AEB480");

// 0x7100AEB480
void ReadPropsAEB480(PropsAEB480* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x47D27C79:
            ReadCurveInto(&p->mCurve90, in, scope);
            break;
        case 0x1AF1F562:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidD4 = tmp;
            }
            break;
        case 0x78B2B1B9:
            Fn_71004C7AD8(&p->mUnk00, in, scope);
            break;
        case 0xC51A3052:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidC0 = tmp;
            }
            break;
        case 0x2FCE20F1:
            ReadFloat(&p->mUnkE8, in, scope);
            break;
        case 0xE53A4907:
            ReadCurveInto(&p->mCurve30, in, scope);
            break;
        case 0x5CF1744C:
            Fn_71004C7AD8(&p->mUnk60, in, scope);
            break;
        case 0xDB05BEED:
            ReadBool(&p->mUnkFC, in, scope);
            break;
        case 0x4D5D393A:
            ReadFloat(&p->mUnkEC, in, scope);
            break;
        case 0x1657BF87:
            ReadLongValue(&p->mUnkF4, in, scope);
            break;
        case 0x77159588:
            ReadLongValue(&p->mUnkF0, in, scope);
            break;
        case 0xC9181CB9:
            ReadFloat(&p->mUnkF8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
