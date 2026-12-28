// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_710121D17C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710121D17C");

struct PropsB10358 {
    u8 _00[0x8];
    u8 mUnk08[0x40];      // 0x08
    u8 mUnk48[0x40];      // 0x48
    StreamCurve mUnk88;   // 0x88
    StreamCurve mUnkB8;   // 0xB8
    StreamCurve mUnkE8;   // 0xE8
    StreamCurve mUnk118;  // 0x118
    StreamCurve mUnk148;  // 0x148
    StreamCurve mUnk178;  // 0x178
    StreamCurve mUnk1A8;  // 0x1A8
    u8 mUnk1D8[0x30];     // 0x1D8
    u8 mUnk208[0x30];     // 0x208
    u32 mUnk238;          // 0x238
};

void ReadPropsB10358(PropsB10358* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B10358");

// 0x7100B10358
void ReadPropsB10358(PropsB10358* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC4762207:
            Fn_710121D17C(&p->mUnk08, in, scope);
            break;
        case 0x446462FF:
            Fn_71004C7AD8(&p->mUnk208, in, scope);
            break;
        case 0x08435338:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnkE8, &tmp);
            }
            break;
        case 0x7A2B512F:
            Fn_71004C7AD8(&p->mUnk1D8, in, scope);
            break;
        case 0x987539D3:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnk88, &tmp);
            }
            break;
        case 0x134D3F36:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnk118, &tmp);
            }
            break;
        case 0xE215D3F3:
            Fn_710121D17C(&p->mUnk48, in, scope);
            break;
        case 0x502E8962:
            p->mUnk238 = ReadLongHot(in);
            break;
        case 0x9B57EE80:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnk148, &tmp);
            }
            break;
        case 0x31196DA9:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnk1A8, &tmp);
            }
            break;
        case 0xFBAD633A:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnkB8, &tmp);
            }
            break;
        case 0x5C6BBAB7:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnk178, &tmp);
            }
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
