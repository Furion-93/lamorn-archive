// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsCCE50C {
    IdAndGuid mIdGuid00;   // 0x00
    u8 _14[0x4];
    StreamCurve mCurve18;  // 0x18
    StreamGuid mAsset48;   // 0x48
    StreamGuid mAsset58;   // 0x58
    f32 mUnk68;            // 0x68
    f32 mUnk6C;            // 0x6C
    f32 mUnk70;            // 0x70
    bool mUnk74;           // 0x74
    bool mUnk75;           // 0x75
    bool mUnk76;           // 0x76
};

void ReadPropsCCE50C(PropsCCE50C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CCE50C
void ReadPropsCCE50C(PropsCCE50C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x710EC90C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0xC34FE79E:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset48 = tmp;
            }
            break;
        case 0x571E01BE:
            ReadCurveInto(&p->mCurve18, in, scope);
            break;
        case 0x2E307760:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0xD3FD394A:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0x63FED94C:
            ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x56FCEA09:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0x8231AE40:
            ReadBool(&p->mUnk76, in, scope);
            break;
        case 0xE547D512:
            ReadBool(&p->mUnk75, in, scope);
            break;
        case 0xC94FFC01:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset58 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
