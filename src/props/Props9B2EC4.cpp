// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9B2EC4 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    f32 mUnk18;   // 0x18
    bool mUnk1C;  // 0x1C
    bool mUnk1D;  // 0x1D
    bool mUnk1E;  // 0x1E

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B2EC4");  // 0x71009B2EC4
};

// 0x71009B2EC4
[[gnu::cold]] void Props9B2EC4::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 2
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6E648EA5:
            ReadFloat(&mUnk08, in, scope);
            break;
        case 0xB77C3972:
            ReadFloat(&mUnk18, in, scope);
            break;
        case 0x094746AC:
            ReadBool(&mUnk1D, in, scope);
            break;
        case 0x269A826E:
            ReadBool(&mUnk1C, in, scope);
            break;
        case 0x3EFAFF64:
            ReadBool(&mUnk1E, in, scope);
            break;
        case 0x55434640:
            ReadFloat(&mUnk0C, in, scope);
            break;
        case 0x7D7FEEBC:
            ReadFloat(&mUnk14, in, scope);
            break;
        case 0x9550E0DC:
            ReadFloat(&mUnk10, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
