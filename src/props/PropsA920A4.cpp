// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004273EC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004273EC");
void Fn_71005BC5B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BC5B4");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");

struct PropsA920A4 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;   // 0x08
    u8 _1C[0x4];
    u8 mUnk20[0x68];       // 0x20
    StreamCurve mCurve88;  // 0x88
    IdAndGuid mIdGuidB8;   // 0xB8
    u8 _CC[0x4];
    u8 mUnkD0[0x20];       // 0xD0
    u8 mUnkF0[0x1B0];      // 0xF0
    f32 mUnk2A0;           // 0x2A0
};

void ReadPropsA920A4(PropsA920A4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A920A4");

// 0x7100A920A4
[[gnu::cold]] void ReadPropsA920A4(PropsA920A4* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x33F4104B:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0xAAB1508A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidB8 = tmp;
            }
            break;
        case 0x95E688AE:
            ReadFloat(&p->mUnk2A0, in, scope);  // count 1
            break;
        case 0x49FA2657:
            Fn_71005BC5B4(&p->mUnk20, in, scope);
            break;
        case 0x04A66AFE:
            ReadCurveInto(&p->mCurve88, in, scope);
            break;
        case 0xF6DE719C:
            Fn_71008611B0(&p->mUnkD0, in, scope);
            break;
        case 0xC3D3A682:
            Fn_71004273EC(&p->mUnkF0, in, scope);
            break;
        default:
            in.Skip(size);  // count 5
            break;
        }
    } while (--n != 0);
}
