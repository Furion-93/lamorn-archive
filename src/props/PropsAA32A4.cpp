// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void LoadProps88A2EC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props88A2EC4LoadER12CInputStreamRK14LooseDataScope");
void ReadPropsAA3808(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsAA3808P11PropsAA3808R12CInputStreamRK14LooseDataScope");

struct PropsAA32A4 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;     // 0x08
    StreamGuid mAsset1C;     // 0x1C
    u8 mProps2C[0x10];       // 0x2C
    IdAndGuid mIdGuid3C;     // 0x3C
    StreamCurve mCurve50;    // 0x50
    StreamString mString80;  // 0x80
    StreamString mString98;  // 0x98
    StreamString mStringB0;  // 0xB0
    StreamString mStringC8;  // 0xC8
    StreamString mStringE0;  // 0xE0
    StreamCurve mCurveF8;    // 0xF8
    StreamCurve mCurve128;   // 0x128
    StreamCurve mCurve158;   // 0x158
    StreamCurve mCurve188;   // 0x188
    IdAndGuid mIdGuid1B8;    // 0x1B8
    IdAndGuid mIdGuid1CC;    // 0x1CC
    IdAndGuid mIdGuid1E0;    // 0x1E0
    u8 _1F4[0x4];
    StreamCurve mCurve1F8;   // 0x1F8
    IdAndGuid mIdGuid228;    // 0x228
    u32 mFlags23C;           // 0x23C
    u32 mFlags240;           // 0x240
    u8 _244[0x4];
    u8 mProps248[0x48];      // 0x248
    StreamCurve mCurve290;   // 0x290
    u8 mProps2C0[0x80];      // 0x2C0
    StreamCurve mCurve340;   // 0x340
    u32 mFlags370;           // 0x370
    f32 mUnk374;             // 0x374
    f32 mUnk378;             // 0x378
    bool mUnk37C;            // 0x37C
};

void ReadPropsAA32A4(PropsAA32A4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AA32A4");

// 0x7100AA32A4
void ReadPropsAA32A4(PropsAA32A4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x26A6EC90:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1E0 = tmp;
            }
            break;
        case 0x98B1205A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1B8 = tmp;
            }
            break;
        case 0x524A32FC:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags370 = tmp;
            }
            break;
        case 0xD1F2D939:
            ReadCurveInto(&p->mCurve158, in, scope);
            break;
        case 0x149066E9:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid3C = tmp;
            }
            break;
        case 0xBA64C68F:
            ReadProps5BA474(&p->mProps2C0, in, scope);
            break;
        case 0x7C8B5177:
            ReadFloat(&p->mUnk378, in, scope);
            break;
        case 0xFFB32C36:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags23C = tmp;
            }
            break;
        case 0x1BD4048A:
            ReadCurveInto(&p->mCurve128, in, scope);
            break;
        case 0x55C9397D:
            ReadCurveInto(&p->mCurve50, in, scope);
            break;
        case 0xFD3F609A:
            ReadCurveInto(&p->mCurve340, in, scope);
            break;
        case 0x24DA64BF:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset1C = tmp;
            }
            break;
        case 0x844553E3:
            ReadPropsAA3808(&p->mProps248, in, scope);
            break;
        case 0x913C60C9:
            ReadBool(&p->mUnk37C, in, scope);
            break;
        case 0x2743144B:
            ReadCurveInto(&p->mCurve1F8, in, scope);
            break;
        case 0x3603869A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1CC = tmp;
            }
            break;
        case 0xC4672931:
            ReadCurveInto(&p->mCurve290, in, scope);
            break;
        case 0xC5091A44:
            LoadProps88A2EC(&p->mProps2C, in, scope);
            break;
        case 0x0E81282B:
            ReadCurveInto(&p->mCurveF8, in, scope);
            break;
        case 0x137C6D0F:
            ReadCurveInto(&p->mCurve188, in, scope);
            break;
        case 0xA43AADC8:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0xA4B7115B:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid228 = tmp;
            }
            break;
        case 0x69C3C984:
            ReadString(&p->mString98, in, scope);
            break;
        case 0xFECA8B9B:
            ReadString(&p->mStringB0, in, scope);
            break;
        case 0x151708BA:
            ReadString(&p->mStringE0, in, scope);
            break;
        case 0x595C6FC6:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags240 = tmp;
            }
            break;
        case 0xEB97D6A2:
            ReadFloat(&p->mUnk374, in, scope);
            break;
        case 0x5F0F8A90:
            ReadString(&p->mStringC8, in, scope);
            break;
        case 0xFE648A0E:
            ReadString(&p->mString80, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
