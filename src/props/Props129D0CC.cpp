// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props129D0CC {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    f32 mUnk18;         // 0x18
    f32 mUnk1C;         // 0x1C
    f32 mUnk20;         // 0x20
};

void ReadProps129D0CC(Props129D0CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710129D0CC");

// 0x710129D0CC
[[gnu::cold]] void ReadProps129D0CC(Props129D0CC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {  // count 10000
        case 0xD9E34495:
            {
                alignas(8) StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mUnk08, tmp);  // count 5
            }
            break;
        case 0x98B900C9:
            ReadFloat(&p->mUnk18, in, scope);  // count 5
            break;
        case 0xAA4C3CB2:
            ReadFloat(&p->mUnk1C, in, scope);  // count 5
            break;
        case 0x728D3337:
            ReadFloat(&p->mUnk20, in, scope);  // count 5
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
