// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCBE25C {
    IdAndGuid mIdGuid00;  // 0x00
    StreamGuid mAsset14;  // 0x14
    f32 mUnk24;           // 0x24
    f32 mUnk28;           // 0x28
    f32 mUnk2C;           // 0x2C
    f32 mUnk30;           // 0x30
    f32 mUnk34;           // 0x34
    f32 mUnk38;           // 0x38
    bool mUnk3C;          // 0x3C
    bool mUnk3D;          // 0x3D
    bool mUnk3E;          // 0x3E
    bool mUnk3F;          // 0x3F
};

void ReadPropsCBE25C(PropsCBE25C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CBE25C");

// 0x7100CBE25C
void ReadPropsCBE25C(PropsCBE25C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF1A1FD46:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        case 0x4D1CC293:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset14 = tmp;
            }
            break;
        case 0x114BECEE:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x3531D633:
            ReadFloat(&p->mUnk2C, in, scope);
            break;
        case 0x61C2CEB7:
            ReadFloat(&p->mUnk30, in, scope);
            break;
        case 0xADB139D5:
            ReadBool(&p->mUnk3F, in, scope);
            break;
        case 0xF4B5AFE2:
            ReadFloat(&p->mUnk28, in, scope);
            break;
        case 0x84283057:
            ReadFloat(&p->mUnk34, in, scope);
            break;
        case 0xBA4D7DEC:
            ReadBool(&p->mUnk3D, in, scope);
            break;
        case 0x8E2B08A5:
            ReadBool(&p->mUnk3E, in, scope);
            break;
        case 0xEB4E7F74:
            ReadBool(&p->mUnk3C, in, scope);
            break;
        case 0x08105260:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
