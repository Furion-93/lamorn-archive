// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_710053A930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053A930");

struct PropsAB7078 {
    u8 _00[0x8];
    u32 mFlags08;                // 0x08
    u32 mMarkedKinds;            // 0x0C
    StreamCurve mRangeCurve;     // 0x10
    u8 mTextures[0x20];          // 0x40
    StreamVec4 mUnk60;           // 0x60
    StreamVec4 mColorRGBA;       // 0x70
    StreamVec4 mUnk80;           // 0x80
    StreamVec4 mUnk90;           // 0x90
    StreamVec4 mUnkA0;           // 0xA0
    StreamCurve mBlipSizeCurve;  // 0xB0
    f32 mUnkE0;                  // 0xE0
    f32 mUnkE4;                  // 0xE4
    f32 mUnkE8;                  // 0xE8
};

void ReadPropsAB7078(PropsAB7078* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AB7078");

// 0x7100AB7078
void ReadPropsAB7078(PropsAB7078* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x79CD2D9F:  // d77770f1.ColorRGBA
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mColorRGBA = tmp;
            }
            break;
        case 0x2D264B36:  // HudRadar.MarkedKinds
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mMarkedKinds = tmp;
            }
            break;
        case 0x2E52EF9B:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags08 = tmp;
            }
            break;
        case 0xEE6D8172:  // d77770f1.Textures
            Fn_710053A930(&p->mTextures, in, scope);
            break;
        case 0x51B3CC05:  // HudRadar.RangeCurve
            ReadCurveInto(&p->mRangeCurve, in, scope);
            break;
        case 0x52DA3796:  // HudRadar.BlipSizeCurve
            ReadCurveInto(&p->mBlipSizeCurve, in, scope);
            break;
        case 0x7787C2A3:  // d77770f1.ColorRGBA
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnkA0 = tmp;
            }
            break;
        case 0x05AF112E:  // d77770f1.ColorRGBA
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        case 0x20BDEB79:  // d77770f1.ColorRGBA
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk80 = tmp;
            }
            break;
        case 0xA2AE898E:  // d77770f1.ColorRGBA
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk90 = tmp;
            }
            break;
        case 0x9BD1396E:
            ReadFloat(&p->mUnkE0, in, scope);
            break;
        case 0x45B162BB:
            ReadFloat(&p->mUnkE8, in, scope);
            break;
        case 0x51EA0E0D:
            ReadFloat(&p->mUnkE4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
