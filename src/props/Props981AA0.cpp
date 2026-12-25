// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");

struct Blob16 {
    u8 mData[16];
};

struct Props981AA0 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
};

void Fn_7100981AA0(Props981AA0* p, CInputStream& in) __asm__("Fn_7100981AA0");

// 0x7100981AA0
[[gnu::cold]] void Fn_7100981AA0(Props981AA0* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x818DFDB4:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x3C63EB30:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
