// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps52B35C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710052B35C");
void Fn_710052B890(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710052B890");

struct Props52B1A8 {
    u8 mProps00[0x38];  // 0x00
    u8 mUnk38[0x1];     // 0x38
};

void ReadProps52B1A8(Props52B1A8* p, CInputStream& in, const LooseDataScope& scope);

// 0x710052B1A8
[[gnu::cold]] void ReadProps52B1A8(Props52B1A8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x75F771C1:
            ReadProps52B35C(&p->mProps00, in, scope);  // count 123456789
            break;
        case 0x6C63D494:
            Fn_710052B890(&p->mUnk38, in, scope);  // count 123456789
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
