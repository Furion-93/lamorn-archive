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
    IdAndGuid mUnk08;     // 0x08
    StreamGuid mUnk1C;    // 0x1C
    u8 mUnk2C[0x10];      // 0x2C
    IdAndGuid mUnk3C;     // 0x3C
    StreamCurve mUnk50;   // 0x50
    StreamString mUnk80;  // 0x80
    StreamString mUnk98;  // 0x98
    StreamString mUnkB0;  // 0xB0
    StreamString mUnkC8;  // 0xC8
    StreamString mUnkE0;  // 0xE0
    StreamCurve mUnkF8;   // 0xF8
    StreamCurve mUnk128;  // 0x128
    StreamCurve mUnk158;  // 0x158
    StreamCurve mUnk188;  // 0x188
    IdAndGuid mUnk1B8;    // 0x1B8
    IdAndGuid mUnk1CC;    // 0x1CC
    IdAndGuid mUnk1E0;    // 0x1E0
    u8 _1F4[0x4];
    StreamCurve mUnk1F8;  // 0x1F8
    IdAndGuid mUnk228;    // 0x228
    u32 mUnk23C;          // 0x23C
    u32 mUnk240;          // 0x240
    u8 _244[0x4];
    u8 mUnk248[0x48];     // 0x248
    StreamCurve mUnk290;  // 0x290
    u8 mUnk2C0[0x80];     // 0x2C0
    StreamCurve mUnk340;  // 0x340
    u32 mUnk370;          // 0x370
    f32 mUnk374;          // 0x374
    f32 mUnk378;          // 0x378
    bool mUnk37C;         // 0x37C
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
                p->mUnk1E0 = tmp;
            }
            break;
        case 0x98B1205A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk1B8 = tmp;
            }
            break;
        case 0x524A32FC:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mUnk370 = tmp;
            }
            break;
        case 0xD1F2D939:
            ReadCurveInto(&p->mUnk158, in, scope);
            break;
        case 0x149066E9:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk3C = tmp;
            }
            break;
        case 0xBA64C68F:
            ReadProps5BA474(&p->mUnk2C0, in, scope);
            break;
        case 0x7C8B5177:
            ReadFloat(&p->mUnk378, in, scope);
            break;
        case 0xFFB32C36:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mUnk23C = tmp;
            }
            break;
        case 0x1BD4048A:
            ReadCurveInto(&p->mUnk128, in, scope);
            break;
        case 0x55C9397D:
            ReadCurveInto(&p->mUnk50, in, scope);
            break;
        case 0xFD3F609A:
            ReadCurveInto(&p->mUnk340, in, scope);
            break;
        case 0x24DA64BF:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x844553E3:
            ReadPropsAA3808(&p->mUnk248, in, scope);
            break;
        case 0x913C60C9:
            ReadBool(&p->mUnk37C, in, scope);
            break;
        case 0x2743144B:
            ReadCurveInto(&p->mUnk1F8, in, scope);
            break;
        case 0x3603869A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk1CC = tmp;
            }
            break;
        case 0xC4672931:
            ReadCurveInto(&p->mUnk290, in, scope);
            break;
        case 0xC5091A44:
            LoadProps88A2EC(&p->mUnk2C, in, scope);
            break;
        case 0x0E81282B:
            ReadCurveInto(&p->mUnkF8, in, scope);
            break;
        case 0x137C6D0F:
            ReadCurveInto(&p->mUnk188, in, scope);
            break;
        case 0xA43AADC8:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xA4B7115B:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk228 = tmp;
            }
            break;
        case 0x69C3C984:
            ReadString(&p->mUnk98, in, scope);
            break;
        case 0xFECA8B9B:
            ReadString(&p->mUnkB0, in, scope);
            break;
        case 0x151708BA:
            ReadString(&p->mUnkE0, in, scope);
            break;
        case 0x595C6FC6:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mUnk240 = tmp;
            }
            break;
        case 0xEB97D6A2:
            ReadFloat(&p->mUnk374, in, scope);
            break;
        case 0x5F0F8A90:
            ReadString(&p->mUnkC8, in, scope);
            break;
        case 0xFE648A0E:
            ReadString(&p->mUnk80, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
