// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props90A0FC {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    f32 mUnk20;              // 0x20
    u32 mUnk24;              // 0x24
    f32 mUnk28;              // 0x28
    u32 mUnk2C;              // 0x2C
    f32 mUnk30;              // 0x30
    bool mUnk34;             // 0x34
};

void ReadProps90A0FC(Props90A0FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710090A0FC");

// 0x710090A0FC
void ReadProps90A0FC(Props90A0FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2650
        u16 size = in.ReadShort();  // count 2650
        switch (id) {  // count 2650
        case 0x2D4E8175:
            ReadLongValue(&p->mUnk24, in, scope);
            break;
        case 0xF2561AC2:
            ReadFloat(&p->mUnk28, in, scope);  // count 666
            break;  // count 666
        case 0x17AE207F:
            ReadLongValue(&p->mUnk2C, in, scope);  // count 444
            break;  // count 444
        case 0xBCCBE1AD:
            ReadFloat(&p->mUnk20, in, scope);  // count 125
            break;  // count 125
        case 0x0FECAE3E:
            ReadString(&p->mString08, in, scope);  // count 197
            break;  // count 197
        case 0xB18F036D:
            ReadBool(&p->mUnk34, in, scope);  // count 131
            break;  // count 131
        case 0xC62C6D2B:
            ReadFloat(&p->mUnk30, in, scope);  // count 87
            break;  // count 87
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
