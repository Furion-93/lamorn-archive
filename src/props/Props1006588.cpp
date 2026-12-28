// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props1006588 {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
    f32 mUnk18;           // 0x18
    f32 mUnk1C;           // 0x1C
    u32 mUnk20;           // 0x20
    bool mUnk24;          // 0x24
    bool mUnk25;          // 0x25
    bool mUnk26;          // 0x26
    bool mUnk27;          // 0x27
};

void ReadProps1006588(Props1006588* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101006588");

// 0x7101006588
void ReadProps1006588(Props1006588* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9ECE1151:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        case 0x5471FF96:
            ReadBool(&p->mUnk25, in, scope);
            break;
        case 0xACF40707:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        case 0x7BE4B168:
            ReadBool(&p->mUnk27, in, scope);
            break;
        case 0x82ACAAFA:
            ReadLongValue(&p->mUnk20, in, scope);
            break;
        case 0xC124D7A5:
            ReadBool(&p->mUnk26, in, scope);
            break;
        case 0xA09CCD3B:
            ReadBool(&p->mUnk24, in, scope);
            break;
        case 0x66DE09BC:
            ReadFloat(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
