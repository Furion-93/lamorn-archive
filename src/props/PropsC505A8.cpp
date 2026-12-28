// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");

struct PropsC505A8 {
    u8 _00[0x8];
    u8 mUnk08[0x1];  // 0x08
};

void ReadPropsC505A8(PropsC505A8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C505A8
void ReadPropsC505A8(PropsC505A8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x0529D2C6:
            Fn_710053AAFC(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
