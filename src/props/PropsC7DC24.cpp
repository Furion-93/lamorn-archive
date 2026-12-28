// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");

struct PropsC7DC24 {
    u8 _00[0x8];
    u8 mUnk08[0x1];  // 0x08
};

void ReadPropsC7DC24(PropsC7DC24* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C7DC24
void ReadPropsC7DC24(PropsC7DC24* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadShortRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x930165B4:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);
            break;
        default:
            in.Skip(size);  // count 5
            break;
        }
    }
}
