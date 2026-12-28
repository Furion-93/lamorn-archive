// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsD148E0 {
    IdAndGuid mIdGuid00;  // 0x00
    StreamVec3 mUnk14;    // 0x14
};

void ReadPropsD148E0(PropsD148E0* p, CInputStream& in) __asm__("Fn_7100D148E0");

// 0x7100D148E0
[[gnu::cold]] void ReadPropsD148E0(PropsD148E0* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x27D0D5B8:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0xD620D6B0:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk14.CopyFrom(tmp);
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
