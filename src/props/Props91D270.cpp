// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps91D444(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710091D444");

struct Props91D270 {
    u8 _00[0x8];
    u8 mProps08[0xA0];  // 0x08
    f32 mUnkA8;         // 0xA8
    f32 mUnkAC;         // 0xAC
    f32 mUnkB0;         // 0xB0
    f32 mUnkB4;         // 0xB4
    bool mUnkB8;        // 0xB8
    bool mUnkB9;        // 0xB9
    bool mUnkBA;        // 0xBA
    bool mUnkBB;        // 0xBB
    bool mUnkBC;        // 0xBC
};

void ReadProps91D270(Props91D270* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710091D270");

// 0x710091D270
[[gnu::cold]] void ReadProps91D270(Props91D270* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4471
        u16 size = in.ReadShort();  // count 4471
        switch (id) {  // count 4471
        case 0x71C6BCEF:
            ReadProps91D444(&p->mProps08, in, scope);
            break;
        case 0x48A561E5:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0xB50484D9:
            ReadBool(&p->mUnkB8, in, scope);
            break;
        case 0x24E1441F:
            ReadBool(&p->mUnkBB, in, scope);
            break;
        case 0xED64A6EE:
            ReadBool(&p->mUnkB9, in, scope);  // count 197
            break;  // count 197
        case 0x0A0F13B4:
            ReadBool(&p->mUnkBA, in, scope);  // count 64
            break;  // count 64
        case 0x79B71060:
            ReadFloat(&p->mUnkB4, in, scope);  // count 87
            break;  // count 87
        case 0x83E11321:
            ReadFloat(&p->mUnkB0, in, scope);  // count 58
            break;  // count 58
        case 0x5BBC648F:
            ReadBool(&p->mUnkBC, in, scope);  // count 39
            break;  // count 39
        case 0x122AA1CA:
            ReadFloat(&p->mUnkAC, in, scope);  // count 26
            break;  // count 26
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
