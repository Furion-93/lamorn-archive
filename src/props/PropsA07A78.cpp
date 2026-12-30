// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA07A78 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    f32 mUnk18;   // 0x18
    f32 mUnk1C;   // 0x1C
    f32 mUnk20;   // 0x20
    f32 mUnk24;   // 0x24
    f32 mUnk28;   // 0x28
    f32 mUnk2C;   // 0x2C
    bool mUnk30;  // 0x30

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A07A78");  // 0x7100A07A78
};

// 0x7100A07A78
[[gnu::cold]] void PropsA07A78::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 3
        switch (id) {
        case 0x510665DB:
            ReadFloat(&mUnk0C, in, scope);  // count 19600000
            break;
        case 0x9EB80930:
            ReadFloat(&mUnk10, in, scope);  // count 5000000
            break;
        case 0x0432082E:
            ReadBool(&mUnk30, in, scope);  // count 44000000
            break;
        case 0xCEB83BDF:
            ReadFloat(&mUnk2C, in, scope);  // count 25000
            break;
        case 0x62949475:
            ReadFloat(&mUnk28, in, scope);  // count 5000000
            break;
        case 0x1EB7DE27:
            ReadFloat(&mUnk18, in, scope);  // count 19600000
            break;
        case 0x1EEE04DF:
            ReadFloat(&mUnk20, in, scope);  // count 92150000
            break;
        case 0x150898DD:
            ReadFloat(&mUnk24, in, scope);  // count 100000000
            break;
        case 0x998AF539:
            ReadFloat(&mUnk1C, in, scope);  // count 5000000
            break;
        case 0x0F6917A2:
            ReadFloat(&mUnk14, in, scope);  // count 5000000
            break;
        case 0x831A2B45:
            ReadFloat(&mUnk08, in, scope);  // count 5500000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
