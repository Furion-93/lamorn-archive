// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");

struct Blob16 {
    u8 mData[16];
};
struct Blob264 {
    u8 mData[264];
};

struct PropsCC39D4 {
    Blob264 mUnk00;  // 0x00
    Blob16 mUnk108;  // 0x108
};

void Fn_7100CC39D4(PropsCC39D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CC39D4");

// 0x7100CC39D4
[[gnu::cold]] void Fn_7100CC39D4(PropsCC39D4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFA1A7C0A:
            Fn_710034D318(&p->mUnk00, in, *(void* const*)&scope);
            break;
        case 0xFF9CAE7F:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk108 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
