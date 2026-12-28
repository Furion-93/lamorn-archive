// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct PropsAED1F0 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;    // 0x08
    IdAndGuid mIdGuid1C;    // 0x1C
    IdAndGuid mIdGuid30;    // 0x30
    IdAndGuid mIdGuid44;    // 0x44
    IdAndGuid mIdGuid58;    // 0x58
    IdAndGuid mIdGuid6C;    // 0x6C
    IdAndGuid mIdGuid80;    // 0x80
    IdAndGuid mIdGuid94;    // 0x94
    IdAndGuid mIdGuidA8;    // 0xA8
    u8 _BC[0x4];
    u8 mPropsC0[0x80];      // 0xC0
    u8 mProps140[0x80];     // 0x140
    StreamCurve mCurve1C0;  // 0x1C0
    StreamVec3 mUnk1F0;     // 0x1F0
    u8 _1FC[0x4];
    StreamCurve mCurve200;  // 0x200
    StreamCurve mCurve230;  // 0x230
    StreamCurve mCurve260;  // 0x260
    StreamCurve mCurve290;  // 0x290
    f32 mUnk2C0;            // 0x2C0
    f32 mUnk2C4;            // 0x2C4
    f32 mUnk2C8;            // 0x2C8
    f32 mUnk2CC;            // 0x2CC
    f32 mUnk2D0;            // 0x2D0
    f32 mUnk2D4;            // 0x2D4
    f32 mUnk2D8;            // 0x2D8
    f32 mUnk2DC;            // 0x2DC
    f32 mUnk2E0;            // 0x2E0
    f32 mUnk2E4;            // 0x2E4
    f32 mUnk2E8;            // 0x2E8
    f32 mUnk2EC;            // 0x2EC
    f32 mUnk2F0;            // 0x2F0
    f32 mUnk2F4;            // 0x2F4
    f32 mUnk2F8;            // 0x2F8
    f32 mUnk2FC;            // 0x2FC
    f32 mUnk300;            // 0x300
    f32 mUnk304;            // 0x304
};

void ReadPropsAED1F0(PropsAED1F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AED1F0");

// 0x7100AED1F0
void ReadPropsAED1F0(PropsAED1F0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x782DC083:
            ReadFloat(&p->mUnk2D0, in, scope);
            break;
        case 0xB317D31E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0x1A9CD1C3:
            ReadFloat(&p->mUnk2F8, in, scope);
            break;
        case 0xFAA98C0D:
            ReadFloat(&p->mUnk2D4, in, scope);
            break;
        case 0x405D69B7:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid94 = tmp;
            }
            break;
        case 0xC5023DAE:
            ReadCurveInto(&p->mCurve200, in, scope);
            break;
        case 0x25F72836:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid80 = tmp;
            }
            break;
        case 0x0004065F:
            ReadProps5BA474(&p->mProps140, in, scope);
            break;
        case 0x4224DDF8:
            ReadCurveInto(&p->mCurve260, in, scope);
            break;
        case 0xA75DC0F3:
            ReadFloat(&p->mUnk2E0, in, scope);
            break;
        case 0xE500AD7E:
            ReadFloat(&p->mUnk2C8, in, scope);
            break;
        case 0x0F6E40C1:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0xFF388A03:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuidA8 = tmp;
            }
            break;
        case 0xADBA77FF:
            ReadCurveInto(&p->mCurve290, in, scope);
            break;
        case 0x168CBB20:
            ReadCurveInto(&p->mCurve230, in, scope);
            break;
        case 0xEFA843F1:
            ReadCurveInto(&p->mCurve1C0, in, scope);
            break;
        case 0x2B2271BF:
            ReadFloat(&p->mUnk2D8, in, scope);
            break;
        case 0x2F41021B:
            ReadFloat(&p->mUnk2DC, in, scope);
            break;
        case 0xB843F52D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid6C = tmp;
            }
            break;
        case 0xC4917108:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x2239E68D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid44 = tmp;
            }
            break;
        case 0x25C5E579:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid58 = tmp;
            }
            break;
        case 0x70F772BA:
            ReadProps5BA474(&p->mPropsC0, in, scope);
            break;
        case 0x53F43478:
            ReadFloat(&p->mUnk304, in, scope);
            break;
        case 0x09A1326C:
            ReadFloat(&p->mUnk2F4, in, scope);
            break;
        case 0xA05FB1AF:
            ReadFloat(&p->mUnk2E4, in, scope);
            break;
        case 0xEEDD1490:
            ReadFloat(&p->mUnk2CC, in, scope);
            break;
        case 0x6C34F68C:
            ReadFloat(&p->mUnk300, in, scope);
            break;
        case 0x14B845E5:
            ReadFloat(&p->mUnk2E8, in, scope);
            break;
        case 0xFDC5E30E:
            ReadFloat(&p->mUnk2FC, in, scope);
            break;
        case 0x442678A7:
            ReadFloat(&p->mUnk2C4, in, scope);
            break;
        case 0x4D3629A6:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk1F0 = tmp;
            }
            break;
        case 0x08E3EAF0:
            ReadFloat(&p->mUnk2C0, in, scope);
            break;
        case 0x83EA76CD:
            ReadFloat(&p->mUnk2EC, in, scope);
            break;
        case 0xDADBA284:
            ReadFloat(&p->mUnk2F0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
