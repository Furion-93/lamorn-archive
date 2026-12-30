// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_710056F1CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710056F1CC");

struct Props56E8A0 {
    u8 mUnk00[0x108];  // 0x00
    u8 mUnk108[0xE0];  // 0x108
    bool mUnk1E8;      // 0x1E8
    bool mUnk1E9;      // 0x1E9
    bool mUnk1EA;      // 0x1EA
};

void ReadProps56E8A0(Props56E8A0* p, CInputStream& in, const LooseDataScope& scope);

// 0x710056E8A0
[[gnu::cold]] void ReadProps56E8A0(Props56E8A0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll  // count 10999
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);  // count 999
        switch (id) {
        case 0x4A89F324:
            Fn_710034D318(&p->mUnk00, in, *(void* const*)&scope);  // count 2938016528
            break;
        case 0xEF741244:
            Fn_710056F1CC(&p->mUnk108, in, scope);  // count 3000000000
            break;
        case 0xECA4C348:
            p->mUnk1E8 = ReadBoolRare(in);  // count 2938016528
            break;
        case 0x1A3E4155:
            ReadBool(&p->mUnk1E9, in, scope);  // count 49586776
            break;
        case 0x1AAE2960:
            ReadBool(&p->mUnk1EA, in, scope);  // count 12396694
            break;
        default:
            in.Skip(size);  // count 12396694
            break;
        }
    }
}  // count 2999
