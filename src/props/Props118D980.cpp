// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Props118D980 {
    u8 _00[0x8];
    u8 mProps08[0x24];  // 0x08
    StreamVec3 mUnk2C;  // 0x2C
};

void ReadProps118D980(Props118D980* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710118D980");

// 0x710118D980
[[gnu::cold]] void ReadProps118D980(Props118D980* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x8771E9FA:
            ReadProps6BD980(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0xC4C87F85:
            {
                StreamVec3 tmp;  // count 10000
                ReadVec3(&tmp, in);  // count 10000
                p->mUnk2C.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
