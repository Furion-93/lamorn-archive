// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsF344F0 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    f32 mUnk18;         // 0x18
    f32 mUnk1C;         // 0x1C
    f32 mUnk20;         // 0x20
};

void ReadPropsF344F0(PropsF344F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F344F0");

// 0x7100F344F0
[[gnu::cold]] void ReadPropsF344F0(PropsF344F0* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x67221890:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mUnk08, tmp);
            }
            break;
        case 0x6D9FDA0E:
            ReadFloat(&p->mUnk18, in, scope);
            break;
        case 0x363C256A:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        case 0x93DF0A10:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    } while (--n != 0);  // count 20
}
