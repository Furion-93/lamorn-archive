// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005489CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005489CC");
void Fn_71006C7210(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006C7210");

struct Props6C7028 {
    u8 _00[0x8];
    u8 mUnk08[0x8];   // 0x08
    u8 mUnk10[0x10];  // 0x10
    u8 mUnk20[0x10];  // 0x20
    bool mUnk30;      // 0x30
    bool mUnk31;      // 0x31
};

void ReadProps6C7028(Props6C7028* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006C7028");

// 0x71006C7028
[[gnu::cold]] void ReadProps6C7028(Props6C7028* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {  // count 3999
        case 0x648DEFD7:
            ReadBool(&p->mUnk31, in, scope);
            break;
        case 0xF9CD174E:
            Fn_71005489CC(&p->mUnk08, in, scope);  // count 1000000
            break;
        case 0x4DE75955:
            Fn_71006C7210(&p->mUnk10, in, scope);  // count 1000000
            break;
        case 0x0CB26039:
            Fn_71006C7210(&p->mUnk20, in, scope);  // count 1000000
            break;
        case 0x684E5F4B:
            ReadBool(&p->mUnk30, in, scope);  // count 1000000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
