// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

u32 ReadMapped787840(CInputStream& in) __asm__("Fn_7100787840");

struct Props787648 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C

    void Load(CInputStream& in);  // 0x7100787648
};

// 0x7100787648
void Props787648::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x1A971476:
            mUnk08 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x6440624F:
            mUnk0C = ReadMapped787840(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
