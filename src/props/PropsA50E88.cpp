// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100A50F50(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A50F50");
void Fn_7100A51040(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A51040");

struct PropsA50E88 {
    u8 _00[0x8];
    u8 mUnk08[0x20];  // 0x08
    u8 mUnk28[0x1];   // 0x28
};

void ReadPropsA50E88(PropsA50E88* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A50E88");

// 0x7100A50E88
[[gnu::cold]] void ReadPropsA50E88(PropsA50E88* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x628B57AC:
            Fn_7100A50F50(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xB5CE9AFB:
            Fn_7100A51040(&p->mUnk28, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
