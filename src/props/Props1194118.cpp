// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Props1194118 {
    u8 _00[0x8];
    u8 mProps08[0x24];  // 0x08
    StreamVec3 mUnk2C;  // 0x2C
};

void ReadProps1194118(Props1194118* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101194118");

// 0x7101194118
[[gnu::cold]] void ReadProps1194118(Props1194118* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xB74C5404:
            ReadProps6BD980(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0xD1F46DF1:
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
