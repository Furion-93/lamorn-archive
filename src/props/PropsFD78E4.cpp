// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArrayFD79C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FD79C0");

struct PropsFD78E4 {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    StreamVec3 mUnk28;  // 0x28
};

void ReadPropsFD78E4(PropsFD78E4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FD78E4");

// 0x7100FD78E4
[[gnu::cold]] void ReadPropsFD78E4(PropsFD78E4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xDD66CDE2:
            ReadArrayFD79C0(&p->mArray08, in, scope);  // count 10000
            break;  // count 10000
        case 0xB702E6B3:
            {
                StreamVec3 tmp;  // count 10000
                ReadVec3(&tmp, in);  // count 10000
                p->mUnk28.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
