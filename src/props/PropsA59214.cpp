// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710072A010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072A010");

struct PropsA59214 {
    u8 _00[0x8];
    u8 mUnk08[0x10];  // 0x08
    u8 mUnk18[0x10];  // 0x18
    u8 mUnk28[0x10];  // 0x28
    u8 mUnk38[0x10];  // 0x38
    u8 mUnk48[0x1];   // 0x48
};

void ReadPropsA59214(PropsA59214* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A59214");

// 0x7100A59214
void ReadPropsA59214(PropsA59214* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xCEEE8DC4:
            Fn_710072A010(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xFABD3257:
            Fn_710072A010(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x1DFFFD20:
            Fn_710072A010(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x325DED42:
            Fn_710072A010(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0xF2D20613:
            Fn_710072A010(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
