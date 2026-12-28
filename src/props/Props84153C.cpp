// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props84153C {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
    bool mUnk11;  // 0x11

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084153C");  // 0x710084153C
};

// 0x710084153C
[[gnu::cold]] void Props84153C::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 225
        u16 size = in.ReadShort();  // count 225
        switch (id) {  // count 225
        case 0x2D890793:
            ReadFloat(&mUnk08, in, scope);  // count 64
            break;  // count 64
        case 0xCFB8CEC3:
            ReadBool(&mUnk10, in, scope);  // count 37
            break;  // count 37
        case 0xFCF19F48:
            ReadFloat(&mUnk0C, in, scope);  // count 12
            break;  // count 12
        case 0x67A8EBC0:
            ReadBool(&mUnk11, in, scope);  // count 111
            break;  // count 111
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
