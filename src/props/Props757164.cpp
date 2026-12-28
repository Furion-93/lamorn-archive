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
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x34184350:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);  // count 20
                p->mUnk18.CopyFrom(tmp);  // count 20
            }
            break;
        case 0x63328A04:
            ReadFloat(&p->mUnk28, in, scope);  // count 10000
            break;
        case 0x387BB786:
            {
                alignas(8) StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mUnk08, tmp);  // count 10000
            }
            break;
        default:
            in.Skip(size);  // count 5
            break;
        }
    } while (--n != 0);
}
