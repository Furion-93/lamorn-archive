// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_7100637000(CInputStream& in) __asm__("Fn_7100637000");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob20 {
    u8 mData[20];
};

struct PropsD24844 {
    Blob20 mUnk00;  // 0x00
    u32 mUnk14;  // 0x14
};

void Fn_7100D24844(PropsD24844* p, CInputStream& in) __asm__("Fn_7100D24844");

// 0x7100D24844
void Fn_7100D24844(PropsD24844* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x0D49F75C:
            {
                Blob20 tmp;  // count 3333
                Fn_ReadIdGuid16D604(&tmp, in);  // count 3333
                p->mUnk00 = tmp;  // count 3333
            }
            break;  // count 3333
        case 0x544F6498:
            p->mUnk14 = Fn_7100637000(in);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
