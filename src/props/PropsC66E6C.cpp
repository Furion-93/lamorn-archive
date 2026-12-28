// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void ReadProps779640(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps779640P11Props779640R12CInputStreamRK14LooseDataScope");
extern const EnumMapEntry kEnum13D42C0[4] __asm__("g_71013D42C0");  // 0x71013D42C0

struct PropsC66E6C {
    u8 _00[0x8];
    u8 mUnk08[0x30];     // 0x08
    StreamCurve mUnk38;  // 0x38
    u8 mProps68[0x38];   // 0x68
    u32 mUnkA0;          // 0xA0
    bool mUnkA4;         // 0xA4
    bool mUnkA5;         // 0xA5
    bool mUnkA6;         // 0xA6
};

void ReadPropsC66E6C(PropsC66E6C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C66E6C
void ReadPropsC66E6C(PropsC66E6C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3BA44E4E:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0x8C8E4834:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mUnk38, &tmp);
            }
            break;
        case 0x20ED0E24:
            ReadProps779640(&p->mProps68, in, scope);
            break;
        case 0x0153AE16:
            p->mUnkA0 = LookupEnum(kEnum13D42C0, ReadLongHot(in), 0);
            break;
        case 0xB4923F89:
            ReadBool(&p->mUnkA4, in, scope);
            break;
        case 0x20F65BCC:
            ReadBool(&p->mUnkA6, in, scope);
            break;
        case 0xFE005282:
            ReadBool(&p->mUnkA5, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
