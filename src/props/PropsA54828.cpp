// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100A548F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A548F0");

struct PropsA54828 {
    u8 _00[0x8];
    u8 mUnk08[0x20];  // 0x08
    f32 mUnk28;       // 0x28
};

void ReadPropsA54828(PropsA54828* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A54828");

// 0x7100A54828
void ReadPropsA54828(PropsA54828* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1004
        u16 size = in.ReadShort();  // count 1004
        switch (id) {  // count 1004
        case 0x34BD2A61:
            Fn_7100A548F0(&p->mUnk08, in, scope);
            break;
        case 0xDD4408C4:
            ReadFloat(&p->mUnk28, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
