// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props757164 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    StreamVec4 mUnk18;  // 0x18
    f32 mUnk28;         // 0x28
};

void ReadProps757164(Props757164* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100757164");

// 0x7100757164
[[gnu::cold]] void ReadProps757164(Props757164* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x63328A04:
            ReadFloat(&p->mUnk28, in, scope);
            break;
        case 0x387BB786:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x34184350:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
