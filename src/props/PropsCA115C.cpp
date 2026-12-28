// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCA115C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void ReadPropsCA115C(PropsCA115C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CA115C");

// 0x7100CA115C
[[gnu::cold]] void ReadPropsCA115C(PropsCA115C* p, CInputStream& in, const LooseDataScope& scope) {  // hot
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3000
        u16 size = in.ReadShort();  // count 3000
        switch (id) {  // count 3000
        case 0x8455D3E9:
            ReadLongValue(&p->mUnk00, in, scope);
            break;
        case 0x67B09686:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0xF73970ED:
            ReadLongValue(&p->mUnk04, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
