// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8CD8AC {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
    bool mUnk11;  // 0x11
    bool mUnk12;  // 0x12

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CD8AC");  // 0x71008CD8AC
};

// 0x71008CD8AC
void Props8CD8AC::Load(CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 2152
        switch (id) {
        case 0x55418C44:
            ReadFloat(&mUnk0C, in, scope);  // count 1500000000
            break;
        case 0x6DCC2B5A:
            ReadBool(&mUnk10, in, scope);  // count 2548828125
            break;
        case 0xD1181633:
            ReadFloat(&mUnk08, in, scope);  // count 3000000000
            break;
        case 0xF96C2C3F:
            ReadBool(&mUnk11, in, scope);  // count 5859375
            break;
        case 0x061F7B4A:
            ReadBool(&mUnk12, in, scope);  // count 1500000000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
