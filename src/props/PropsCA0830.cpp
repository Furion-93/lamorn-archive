// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");

struct PropsCA0830 {
    u8 mUnk00[0x108];         // 0x00
    u8 mUnk108[0x80];         // 0x108
    StreamSharedRef mRef188;  // 0x188
    bool mUnk198;             // 0x198
    bool mUnk199;             // 0x199
};

void ReadPropsCA0830(PropsCA0830* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CA0830");

// 0x7100CA0830
[[gnu::cold]] void ReadPropsCA0830(PropsCA0830* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x617D3C65:
            ReadBool(&p->mUnk199, in, scope);  // count 77932098
            break;
        case 0xD2820D1D:
            Fn_71007071B0(&p->mUnk108, in, scope);  // count 623456789
            break;
        case 0x161E0630:
            ReadBool(&p->mUnk198, in, scope);  // count 233796295
            break;
        case 0x2F85B10A:
            ReadSharedRef(&p->mRef188, in, scope);  // count 623456789
            break;
        case 0x944C9B84:
            Fn_710034D318(&p->mUnk00, in, *(void* const*)&scope);  // count 623456789
            break;
        default:
            in.Skip(size);  // count 10000000
            break;
        }
    }
}
