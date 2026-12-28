// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsF42404 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    f32 mUnk18;         // 0x18
    f32 mUnk1C;         // 0x1C
    f32 mUnk20;         // 0x20
    f32 mUnk24;         // 0x24
};

void ReadPropsF42404(PropsF42404* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F42404");

// 0x7100F42404
void ReadPropsF42404(PropsF42404* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x76632345:
            ReadFloat(&p->mUnk18, in, scope);
            break;
        case 0x087ABC4D:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x09CC4380:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        case 0x0B23E9E3:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        case 0x89221A44:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
