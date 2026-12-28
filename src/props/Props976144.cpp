// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 ReadEnum1053CE0(CInputStream& in) __asm__("Fn_7101053CE0");

struct Props976144 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
};

void ReadProps976144(Props976144* p, CInputStream& in) __asm__("Fn_7100976144");

// 0x7100976144
[[gnu::cold]] void ReadProps976144(Props976144* p, CInputStream& in) {
    u32 count = in.ReadShort();  // cold
#pragma nounroll  // cold
    for (u32 i = 0; i < count; i++) {  // cold
        u32 id = in.ReadLong();  // cold
        u16 size = in.ReadShort();  // cold
        switch (id) {  // cold
        case 0x0DB962ED:  // cold
            p->mEnum08 = ReadEnum1053CE0(in);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
