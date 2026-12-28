// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsCD1588 {
    u8 mUnk00[0x108];   // 0x00
    u8 mProps108[0x1];  // 0x108
};

void ReadPropsCD1588(PropsCD1588* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CD1588");

// 0x7100CD1588
[[gnu::cold]] void ReadPropsCD1588(PropsCD1588* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x95D86956:
            Fn_710034D318(&p->mUnk00, in, *(void* const*)&scope);  // count 10000
            break;  // count 10000
        case 0x24495076:
            ReadProperties450F94(&p->mProps108, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
