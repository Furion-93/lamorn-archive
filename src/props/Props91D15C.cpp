// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props91D15C {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    bool mUnk14;  // 0x14

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710091D15C");  // 0x710091D15C
};

// 0x710091D15C
[[gnu::cold]] void Props91D15C::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 5333
        u16 size = in.ReadShort();  // count 5333
        switch (id) {  // count 5333
        case 0x478C7D57:
            ReadFloat(&mUnk08, in, scope);  // count 3333
            break;  // count 3333
        case 0xD3A488E9:
            ReadFloat(&mUnk0C, in, scope);  // count 2000
            break;  // count 2000
        case 0xA77A20AF:
            ReadBool(&mUnk14, in, scope);  // cold
            break;  // cold
        case 0x9A8318EB:
            ReadFloat(&mUnk10, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
