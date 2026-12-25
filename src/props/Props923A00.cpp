// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");

struct Blob16 {
    u8 mData[16];
};

struct Props923A00 {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
};

void ReadProps923A00(Props923A00* p, CInputStream& in);

// 0x7100923A00
void ReadProps923A00(Props923A00* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDF7577F8:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x57597AB8:
            {
                Blob16 tmp;  // cold
                Fn_710018F598(&tmp, in);  // cold
                p->mUnk10 = tmp;  // cold
            }
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
