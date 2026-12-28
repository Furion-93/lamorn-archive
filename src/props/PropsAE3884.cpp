// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsAE3884 {
    u8 _00[0x8];
    IdAndGuid mUnk08;    // 0x08
    IdAndGuid mUnk1C;    // 0x1C
    IdAndGuid mUnk30;    // 0x30
    IdAndGuid mUnk44;    // 0x44
    IdAndGuid mUnk58;    // 0x58
    IdAndGuid mUnk6C;    // 0x6C
    u32 mUnk80;          // 0x80
    StreamGuid mUnk84;   // 0x84
    u8 _94[0x4];
    StreamCurve mUnk98;  // 0x98
    StreamCurve mUnkC8;  // 0xC8
    StreamCurve mUnkF8;  // 0xF8
    IdAndGuid mUnk128;   // 0x128
    IdAndGuid mUnk13C;   // 0x13C
    IdAndGuid mUnk150;   // 0x150
    IdAndGuid mUnk164;   // 0x164
    IdAndGuid mUnk178;   // 0x178
    IdAndGuid mUnk18C;   // 0x18C
    IdAndGuid mUnk1A0;   // 0x1A0
    f32 mUnk1B4;         // 0x1B4
    f32 mUnk1B8;         // 0x1B8
    f32 mUnk1BC;         // 0x1BC
    f32 mUnk1C0;         // 0x1C0
    f32 mUnk1C4;         // 0x1C4
    f32 mUnk1C8;         // 0x1C8
    f32 mUnk1CC;         // 0x1CC
    f32 mUnk1D0;         // 0x1D0
    f32 mUnk1D4;         // 0x1D4
    f32 mUnk1D8;         // 0x1D8
};

void ReadPropsAE3884(PropsAE3884* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AE3884");

// 0x7100AE3884
void ReadPropsAE3884(PropsAE3884* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2590279C:
            ReadFloat(&p->mUnk1CC, in, scope);
            break;
        case 0xC7859E9F:
            ReadFloat(&p->mUnk1B4, in, scope);
            break;
        case 0x772F9133:
            ReadFloat(&p->mUnk1B8, in, scope);
            break;
        case 0x99CBF23E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk18C = tmp;
            }
            break;
        case 0x0691403D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk128 = tmp;
            }
            break;
        case 0xD4104013:
            ReadCurveInto(&p->mUnk98, in, scope);
            break;
        case 0x5241B26E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk150 = tmp;
            }
            break;
        case 0x869E0153:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk164 = tmp;
            }
            break;
        case 0xDA02A086:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk84 = tmp;
            }
            break;
        case 0x354D3353:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk13C = tmp;
            }
            break;
        case 0x5D8EC507:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mUnk80 = tmp;
            }
            break;
        case 0x239498E4:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xA28E651B:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk1A0 = tmp;
            }
            break;
        case 0xABAD32DC:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x74A2FD14:
            ReadCurveInto(&p->mUnkF8, in, scope);
            break;
        case 0x89FDFEBA:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk44 = tmp;
            }
            break;
        case 0x8C5FE96A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0xEF860A25:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk6C = tmp;
            }
            break;
        case 0x056214A1:
            ReadCurveInto(&p->mUnkC8, in, scope);
            break;
        case 0x4074379B:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0x83B3BE9C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk178 = tmp;
            }
            break;
        case 0xD70D8657:
            ReadFloat(&p->mUnk1C8, in, scope);
            break;
        case 0xEAA542A1:
            ReadFloat(&p->mUnk1D8, in, scope);
            break;
        case 0x486CEDF4:
            ReadFloat(&p->mUnk1C0, in, scope);
            break;
        case 0x341223C2:
            ReadFloat(&p->mUnk1C4, in, scope);
            break;
        case 0x66C6C326:
            ReadFloat(&p->mUnk1BC, in, scope);
            break;
        case 0xD4C54C96:
            ReadFloat(&p->mUnk1D4, in, scope);
            break;
        case 0xDF7479CD:
            ReadFloat(&p->mUnk1D0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
