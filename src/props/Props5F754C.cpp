// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005F76F8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005F76F8");

struct Props5F754C {
    u8 _00[0x8];
    u8 mUnk08[0x18];  // 0x08
    u8 mUnk20[0x1];   // 0x20
};

void ReadProps5F754C(Props5F754C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005F754C
[[gnu::cold]] void ReadProps5F754C(Props5F754C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x27FECACA:
            Fn_71005F76F8(&p->mUnk08, in, scope);  // count 123456789
            break;
        case 0x439D2EAA:
            Fn_71005F76F8(&p->mUnk20, in, scope);  // count 123456789
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
