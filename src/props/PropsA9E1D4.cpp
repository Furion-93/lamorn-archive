// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 ReadEnumA9E260(CInputStream& in) __asm__("Fn_7100A9E260");

struct PropsA9E1D4 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
};

void ReadPropsA9E1D4(PropsA9E1D4* p, CInputStream& in) __asm__("Fn_7100A9E1D4");

// 0x7100A9E1D4
void ReadPropsA9E1D4(PropsA9E1D4* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3
        u16 size = in.ReadShort();  // count 3
        switch (id) {  // count 3
        case 0xBADF6644:
            p->mEnum08 = ReadEnumA9E260(in);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
