// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710087A570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A570");
void ReadSharedListA74070(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A74070");

struct PropsA73F78 {
    u8 _00[0x8];
    u8 mList08[0x20];  // 0x08
    u8 mUnk28[0x10];   // 0x28
    bool mUnk38;       // 0x38
};

void ReadPropsA73F78(PropsA73F78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A73F78");

// 0x7100A73F78
void ReadPropsA73F78(PropsA73F78* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4452
        u16 size = in.ReadShort();  // count 4452
        switch (id) {  // count 4452
        case 0x38CB4A37:
            ReadSharedListA74070(&p->mList08, in, scope);  // count 1111
            break;  // count 1111
        case 0x3099A646:
            Fn_710087A570(&p->mUnk28, in, scope);  // count 3333
            break;  // count 3333
        case 0x54D3BC31:
            ReadBool(&p->mUnk38, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
