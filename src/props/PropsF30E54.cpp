// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 Fn_7101032960(CInputStream& in) __asm__("Fn_7101032960");

struct PropsF30E54 {
    u8 _00[0x8];
    StreamGuid mAsset08;   // 0x08
    StreamCurve mCurve18;  // 0x18
    StreamCurve mCurve48;  // 0x48
    StreamVec4 mUnk78;     // 0x78
    StreamVec4 mUnk88;     // 0x88
    StreamVec4 mUnk98;     // 0x98
    u32 mUnkA8;            // 0xA8
    f32 mUnkAC;            // 0xAC
    f32 mUnkB0;            // 0xB0
    f32 mUnkB4;            // 0xB4
    bool mUnkB8;           // 0xB8
};

void ReadPropsF30E54(PropsF30E54* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F30E54");

// 0x7100F30E54
void ReadPropsF30E54(PropsF30E54* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0262A12B:
            ReadFloat(&p->mUnkB4, in, scope);
            break;
        case 0xB42D5D28:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        case 0x38FB9225:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0x93D4C9E8:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk78 = tmp;
            }
            break;
        case 0xD311DAC7:
            ReadCurveInto(&p->mCurve48, in, scope);
            break;
        case 0x00FDA2C0:
            ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0x9C418E08:
            p->mUnkA8 = Fn_7101032960(in);
            break;
        case 0xAFCA4373:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk88 = tmp;
            }
            break;
        case 0x13DC3210:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk98 = tmp;
            }
            break;
        case 0x1CE1F6A5:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0x8B408DEB:
            ReadCurveInto(&p->mCurve18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
