// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710053A930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053A930");

struct PropsADF374 {
    u8 _00[0x8];
    StreamGuid mENUMRef;          // 0x08
    u8 mCompletionCounters[0x1];  // 0x18
};

void ReadPropsADF374(PropsADF374* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ADF374");

// 0x7100ADF374
[[gnu::cold]] void ReadPropsADF374(PropsADF374* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 250
        u16 size = in.ReadShort();  // count 250
        switch (id) {  // count 250
        case 0x1B2E41D4:  // WorldNameText.CompletionCounters
            Fn_710053A930(&p->mCompletionCounters, in, scope);  // count 64
            break;  // count 64
        case 0x7712813B:  // 1c99566a.ENUMRef
            {
                StreamGuid tmp;  // count 32
                ReadGuid(&tmp, &in);  // count 32
                p->mENUMRef = tmp;  // count 32
            }
            break;  // count 32
        default:
            in.Skip(size);  // count 32
            break;  // count 32
        }
    }
}
