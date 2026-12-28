// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray1023140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101023140");

struct Props1023004 {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    f32 mUnk28;         // 0x28
    bool mUnk2C;        // 0x2C
    bool mUnk2D;        // 0x2D
};

void ReadProps1023004(Props1023004* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101023004");

// 0x7101023004
[[gnu::cold]] void ReadProps1023004(Props1023004* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xE23529B4:
            ReadArray1023140(&p->mArray08, in, scope);  // count 10000
            break;  // count 10000
        case 0x2A185EB5:
            ReadFloat(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x1D587825:
            ReadBool(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        case 0x87369415:
            ReadBool(&p->mUnk2D, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
