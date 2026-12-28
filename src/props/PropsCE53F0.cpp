// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCE53F0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void ReadPropsCE53F0(PropsCE53F0* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CE53F0
void ReadPropsCE53F0(PropsCE53F0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xE4FF5E80:
            ReadLongValue(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0xAC35EBDC:
            ReadLongValue(&p->mUnk04, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
