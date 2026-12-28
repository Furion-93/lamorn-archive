// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsAE3884 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;   // 0x08
    IdAndGuid mIdGuid1C;   // 0x1C
    IdAndGuid mIdGuid30;   // 0x30
    IdAndGuid mIdGuid44;   // 0x44
    IdAndGuid mIdGuid58;   // 0x58
    IdAndGuid mIdGuid6C;   // 0x6C
    u32 mFlags80;          // 0x80
    StreamGuid mAsset84;   // 0x84
    u8 _94[0x4];
    StreamCurve mCurve98;  // 0x98
    StreamCurve mCurveC8;  // 0xC8
    StreamCurve mCurveF8;  // 0xF8
    IdAndGuid mIdGuid128;  // 0x128
    IdAndGuid mIdGuid13C;  // 0x13C
    IdAndGuid mIdGuid150;  // 0x150
    IdAndGuid mIdGuid164;  // 0x164
    IdAndGuid mIdGuid178;  // 0x178
    IdAndGuid mIdGuid18C;  // 0x18C
    IdAndGuid mIdGuid1A0;  // 0x1A0
    f32 mUnk1B4;           // 0x1B4
    f32 mUnk1B8;           // 0x1B8
    f32 mUnk1BC;           // 0x1BC
    f32 mUnk1C0;           // 0x1C0
    f32 mUnk1C4;           // 0x1C4
    f32 mUnk1C8;           // 0x1C8
    f32 mUnk1CC;           // 0x1CC
    f32 mUnk1D0;           // 0x1D0
    f32 mUnk1D4;           // 0x1D4
    f32 mUnk1D8;           // 0x1D8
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
                p->mIdGuid18C = tmp;
            }
            break;
        case 0x0691403D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid128 = tmp;
            }
            break;
        case 0xD4104013:
            ReadCurveInto(&p->mCurve98, in, scope);
            break;
        case 0x5241B26E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid150 = tmp;
            }
            break;
        case 0x869E0153:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid164 = tmp;
            }
            break;
        case 0xDA02A086:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset84 = tmp;
            }
            break;
        case 0x354D3353:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid13C = tmp;
            }
            break;
        case 0x5D8EC507:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags80 = tmp;
            }
            break;
        case 0x239498E4:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0xA28E651B:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1A0 = tmp;
            }
            break;
        case 0xABAD32DC:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0x74A2FD14:
            ReadCurveInto(&p->mCurveF8, in, scope);
            break;
        case 0x89FDFEBA:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid44 = tmp;
            }
            break;
        case 0x8C5FE96A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0xEF860A25:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid6C = tmp;
            }
            break;
        case 0x056214A1:
            ReadCurveInto(&p->mCurveC8, in, scope);
            break;
        case 0x4074379B:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid58 = tmp;
            }
            break;
        case 0x83B3BE9C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid178 = tmp;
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
