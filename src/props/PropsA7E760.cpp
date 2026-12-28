// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u8 Fn_71007B4FC0(CInputStream& in) __asm__("Fn_71007B4FC0");

struct PropsA7E760 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    u8 mUnk0C;    // 0x0C
    bool mUnk0D;  // 0x0D
};

void ReadPropsA7E760(PropsA7E760* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A7E760");

// 0x7100A7E760
void ReadPropsA7E760(PropsA7E760* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 333
        u16 size = in.ReadShort();  // count 333
        switch (id) {  // count 333
        case 0x03F1E720:
            p->mUnk0C = Fn_71007B4FC0(in);  // count 333
            break;  // count 333
        case 0x1F1649CA:
            ReadFloat(&p->mUnk08, in, scope);  // cold
            break;  // cold
        case 0x14C963B2:
            ReadBool(&p->mUnk0D, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
