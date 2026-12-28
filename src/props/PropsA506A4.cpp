// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA506A4 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A506A4");  // 0x7100A506A4
};

// 0x7100A506A4
void PropsA506A4::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xB9F87365:
            ReadFloat(&mUnk08, in, scope);  // count 1
            break;  // count 1
        case 0xC0EBE27E:
            ReadFloat(&mUnk14, in, scope);  // count 1
            break;  // count 1
        case 0x6710E295:
            ReadFloat(&mUnk0C, in, scope);
            break;
        case 0xC78E0AE8:
            ReadFloat(&mUnk10, in, scope);
            break;
        case 0x330A1271:
            ReadFloat(&mUnk18, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
