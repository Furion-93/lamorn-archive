// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props10C0690 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    StreamGuid mUnk18;  // 0x18
    IdAndGuid mUnk28;   // 0x28
    f32 mUnk3C;         // 0x3C
    f32 mUnk40;         // 0x40
    bool mUnk44;        // 0x44
};

void ReadProps10C0690(Props10C0690* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010C0690");

// 0x71010C0690
void ReadProps10C0690(Props10C0690* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE95D6ABD:
            ReadFloat(&p->mUnk3C, in, scope);
            break;
        case 0x08A7BA95:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xC3F607B7:
            ReadBool(&p->mUnk44, in, scope);
            break;
        case 0xCE60C5F0:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x06462085:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0x069CCA3D:
            ReadFloat(&p->mUnk40, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
