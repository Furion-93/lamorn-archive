// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadArray9EFC90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009EFC90");
void Fn_71009EFD10(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009EFD10");

struct Props9EFBC4 {
    u8 mUnk00[0x10];   // 0x00
    u8 mArray10[0x1];  // 0x10
};

void ReadProps9EFBC4(Props9EFBC4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009EFBC4");

// 0x71009EFBC4
[[gnu::cold]] void ReadProps9EFBC4(Props9EFBC4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xB54F08BC:
            Fn_71009EFD10(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0xFB7E59EF:
            ReadArray9EFC90(&p->mArray10, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
