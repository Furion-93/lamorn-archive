// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct PropsADCBA4 {
    u8 _00[0x8];
    StreamVec3 mUnk08;     // 0x08
    u8 _14[0x4];
    StreamCurve mCurve18;  // 0x18
    u8 mUnk48[0x30];       // 0x48
    u8 mUnk78[0x14];       // 0x78
    u8 _8C[0x1C];
    u8 mUnkA8[0x30];       // 0xA8
    u8 mUnkD8[0x30];       // 0xD8
    IdAndGuid mIdGuid108;  // 0x108
    IdAndGuid mIdGuid11C;  // 0x11C
    IdAndGuid mIdGuid130;  // 0x130
    IdAndGuid mIdGuid144;  // 0x144
    u8 mProps158[0x80];    // 0x158
    f32 mUnk1D8;           // 0x1D8
    f32 mUnk1DC;           // 0x1DC
    f32 mUnk1E0;           // 0x1E0
    f32 mUnk1E4;           // 0x1E4
    f32 mUnk1E8;           // 0x1E8
    f32 mUnk1EC;           // 0x1EC
    f32 mUnk1F0;           // 0x1F0
    f32 mUnk1F4;           // 0x1F4
    f32 mUnk1F8;           // 0x1F8
    f32 mUnk1FC;           // 0x1FC
    f32 mUnk200;           // 0x200
    f32 mUnk204;           // 0x204
    f32 mUnk208;           // 0x208
    f32 mUnk20C;           // 0x20C
    f32 mUnk210;           // 0x210
    f32 mUnk214;           // 0x214
    bool mUnk218;          // 0x218
    bool mUnk219;          // 0x219
};

void ReadPropsADCBA4(PropsADCBA4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ADCBA4");

// 0x7100ADCBA4
void ReadPropsADCBA4(PropsADCBA4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0ECCFAE5:
            Fn_71004C7AD8(&p->mUnk78, in, scope);
            break;
        case 0xCE70874F:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x244C1DA6:
            ReadCurveInto(&p->mCurve18, in, scope);
            break;
        case 0xBD035EB9:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid130 = tmp;
            }
            break;
        case 0xDB3C9447:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid144 = tmp;
            }
            break;
        case 0xC82A7917:
            ReadFloat(&p->mUnk1EC, in, scope);
            break;
        case 0x7A8E80D5:
            ReadProps5BA474(&p->mProps158, in, scope);
            break;
        case 0x8DCDB401:
            ReadFloat(&p->mUnk1F0, in, scope);
            break;
        case 0x57ADC675:
            Fn_71004C7AD8(&p->mUnkA8, in, scope);
            break;
        case 0x9280A39A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid108 = tmp;
            }
            break;
        case 0x0CCC6054:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid11C = tmp;
            }
            break;
        case 0xCCFF294F:
            ReadFloat(&p->mUnk214, in, scope);
            break;
        case 0xCECEEE68:
            Fn_71004C7AD8(&p->mUnk48, in, scope);
            break;
        case 0xC62DEA80:
            Fn_71004C7AD8(&p->mUnkD8, in, scope);
            break;
        case 0x6711BC24:
            ReadFloat(&p->mUnk210, in, scope);
            break;
        case 0x22730CE0:
            ReadFloat(&p->mUnk1FC, in, scope);
            break;
        case 0xC16F1338:
            ReadFloat(&p->mUnk1DC, in, scope);
            break;
        case 0x91942D17:
            ReadBool(&p->mUnk218, in, scope);
            break;
        case 0x5C1FDE04:
            ReadFloat(&p->mUnk1D8, in, scope);
            break;
        case 0x60E5526D:
            ReadFloat(&p->mUnk1E8, in, scope);
            break;
        case 0xEC7E162D:
            ReadFloat(&p->mUnk200, in, scope);
            break;
        case 0xCD0D7779:
            ReadFloat(&p->mUnk208, in, scope);
            break;
        case 0x7383A500:
            ReadFloat(&p->mUnk1E0, in, scope);
            break;
        case 0x895CC869:
            ReadFloat(&p->mUnk1F8, in, scope);
            break;
        case 0x358FC6CF:
            ReadFloat(&p->mUnk1F4, in, scope);
            break;
        case 0x94C2A2FF:
            ReadFloat(&p->mUnk204, in, scope);
            break;
        case 0x11B226E5:
            ReadFloat(&p->mUnk1E4, in, scope);
            break;
        case 0xBD3A59F3:
            ReadFloat(&p->mUnk20C, in, scope);
            break;
        case 0x8FE1F1B5:
            ReadBool(&p->mUnk219, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
