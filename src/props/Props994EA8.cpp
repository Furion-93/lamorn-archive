// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
u32 ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");
void ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");

struct Props994EA8 {
    u8 _00[0x8];
    u8 mUnk08[0x108];   // 0x08
    u8 mProps110[0x4];  // 0x110
    u32 mEnum114;       // 0x114
    u32 mUnk118;        // 0x118
    bool mUnk11C;       // 0x11C
};

void ReadProps994EA8(Props994EA8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100994EA8");

// 0x7100994EA8
[[gnu::cold]] void ReadProps994EA8(Props994EA8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2645
        u16 size = in.ReadShort();  // count 2645
        switch (id) {  // count 2645
        case 0x52274C2D:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);
            break;
        case 0xD3CD42EC:
            ReadProperties45CF6C(&p->mProps110, in, scope);  // count 1111
            break;  // count 1111
        case 0x209DFC9D:
            ReadBool(&p->mUnk11C, in, scope);  // count 370
            break;  // count 370
        case 0xF9F22E08:
            p->mEnum114 = ReadEnum5D5A50(in);  // count 123
            break;  // count 123
        case 0x77E5EF2B:
            ReadLongValue(&p->mUnk118, in, scope);  // count 41
            break;  // count 41
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
