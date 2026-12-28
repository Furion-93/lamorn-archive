// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct PropsA91794 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;    // 0x08
    IdAndGuid mIdGuid1C;    // 0x1C
    IdAndGuid mIdGuid30;    // 0x30
    IdAndGuid mIdGuid44;    // 0x44
    IdAndGuid mIdGuid58;    // 0x58
    IdAndGuid mIdGuid6C;    // 0x6C
    IdAndGuid mIdGuid80;    // 0x80
    IdAndGuid mIdGuid94;    // 0x94
    u8 mPropsA8[0x80];      // 0xA8
    u8 mProps128[0x80];     // 0x128
    StreamCurve mCurve1A8;  // 0x1A8
    StreamVec3 mUnk1D8;     // 0x1D8
    u8 _1E4[0x4];
    StreamCurve mCurve1E8;  // 0x1E8
    StreamCurve mCurve218;  // 0x218
    StreamCurve mCurve248;  // 0x248
    StreamCurve mCurve278;  // 0x278
    f32 mUnk2A8;            // 0x2A8
    f32 mUnk2AC;            // 0x2AC
    f32 mUnk2B0;            // 0x2B0
    f32 mUnk2B4;            // 0x2B4
    f32 mUnk2B8;            // 0x2B8
    f32 mUnk2BC;            // 0x2BC
    f32 mUnk2C0;            // 0x2C0
    f32 mUnk2C4;            // 0x2C4
    f32 mUnk2C8;            // 0x2C8
    f32 mUnk2CC;            // 0x2CC
    f32 mUnk2D0;            // 0x2D0
    f32 mUnk2D4;            // 0x2D4
    f32 mUnk2D8;            // 0x2D8
    f32 mUnk2DC;            // 0x2DC
    f32 mUnk2E0;            // 0x2E0
};

void ReadPropsA91794(PropsA91794* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A91794");

// 0x7100A91794
void ReadPropsA91794(PropsA91794* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0BB0BE2D:
            ReadCurveInto(&p->mCurve1A8, in, scope);
            break;
        case 0x4B62967D:
            ReadProps5BA474(&p->mPropsA8, in, scope);
            break;
        case 0x9E84D319:
            ReadFloat(&p->mUnk2AC, in, scope);
            break;
        case 0x6BDD27F2:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0xD8EB89B3:
            ReadCurveInto(&p->mCurve248, in, scope);
            break;
        case 0x347F6BB8:
            ReadCurveInto(&p->mCurve218, in, scope);
            break;
        case 0xBF4E6EBD:
            ReadFloat(&p->mUnk2B0, in, scope);
            break;
        case 0x5A72FA25:
            ReadCurveInto(&p->mCurve278, in, scope);
            break;
        case 0xF3B21982:
            ReadProps5BA474(&p->mProps128, in, scope);
            break;
        case 0xABF5E285:
            ReadCurveInto(&p->mCurve1E8, in, scope);
            break;
        case 0x78AD4C59:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid94 = tmp;
            }
            break;
        case 0x05B6E511:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid80 = tmp;
            }
            break;
        case 0x4984BBEF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid58 = tmp;
            }
            break;
        case 0x4B58440D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid44 = tmp;
            }
            break;
        case 0xCFFAA0B5:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0x3C6AEDAA:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid6C = tmp;
            }
            break;
        case 0xBEAD16B9:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x54ABF596:
            ReadFloat(&p->mUnk2B4, in, scope);
            break;
        case 0xF2EF7674:
            ReadFloat(&p->mUnk2D4, in, scope);
            break;
        case 0x230543E4:
            ReadFloat(&p->mUnk2D0, in, scope);
            break;
        case 0xCD1ABE10:
            ReadFloat(&p->mUnk2DC, in, scope);
            break;
        case 0x03D44B6E:
            ReadFloat(&p->mUnk2BC, in, scope);
            break;
        case 0x6A29FBD1:
            ReadFloat(&p->mUnk2CC, in, scope);
            break;
        case 0x9A1303D3:
            ReadFloat(&p->mUnk2C8, in, scope);
            break;
        case 0x6CE8143C:
            ReadFloat(&p->mUnk2E0, in, scope);
            break;
        case 0xA123F0A0:
            ReadFloat(&p->mUnk2C0, in, scope);
            break;
        case 0x7402349D:
            ReadFloat(&p->mUnk2A8, in, scope);
            break;
        case 0xE31FBD2A:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk1D8 = tmp;
            }
            break;
        case 0x1E4C245B:
            ReadFloat(&p->mUnk2D8, in, scope);
            break;
        case 0xC13D1E98:
            ReadFloat(&p->mUnk2C4, in, scope);
            break;
        case 0xF6A182F3:
            ReadFloat(&p->mUnk2B8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
