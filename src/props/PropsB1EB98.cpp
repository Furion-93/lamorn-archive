// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct PropsB1EB98 {
    u8 _00[0x8];
    u8 mProps08[0x80];  // 0x08
    bool mUnk88;        // 0x88
    bool mUnk89;        // 0x89
};

void ReadPropsB1EB98(PropsB1EB98* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B1EB98");

// 0x7100B1EB98
[[gnu::cold]] void ReadPropsB1EB98(PropsB1EB98* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x6BE762BE:
            ReadProps5BA474(&p->mProps08, in, scope);  // count 1000
            break;  // count 1000
        case 0x24795C9B:
            ReadBool(&p->mUnk88, in, scope);  // count 1000
            break;  // count 1000
        case 0x4DA287F1:
            ReadBool(&p->mUnk89, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
