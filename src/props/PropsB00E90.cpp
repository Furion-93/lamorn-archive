// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710072A010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072A010");

struct PropsB00E90 {
    u8 _00[0x8];
    u8 mUnk08[0x10];  // 0x08
    u8 mUnk18[0x1];   // 0x18
};

void ReadPropsB00E90(PropsB00E90* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B00E90");

// 0x7100B00E90
void ReadPropsB00E90(PropsB00E90* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x1E0C4F9F:
            Fn_710072A010(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x5214FCDF:
            Fn_710072A010(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
