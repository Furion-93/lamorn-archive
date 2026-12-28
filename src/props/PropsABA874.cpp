// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsABA874 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    IdAndGuid mIdGuid1C;  // 0x1C
    IdAndGuid mIdGuid30;  // 0x30
    bool mUnk44;          // 0x44
};

void ReadPropsABA874(PropsABA874* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ABA874");

// 0x7100ABA874
[[gnu::cold]] void ReadPropsABA874(PropsABA874* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 250
        u16 size = in.ReadShort();  // count 250
        switch (id) {  // count 250
        case 0xCC0A79F6:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x273343A1:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid1C = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xE7AC865F:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid30 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xD1AF6190:
            ReadBool(&p->mUnk44, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
