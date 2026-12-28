// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum5B99A0(CInputStream& in) __asm__("_Z14ReadEnum5B99A0R12CInputStream");

struct Props1009C20 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    u32 mEnum0C;  // 0x0C
    bool mUnk10;  // 0x10
    bool mUnk11;  // 0x11
    bool mUnk12;  // 0x12
    bool mUnk13;  // 0x13
};

void ReadProps1009C20(Props1009C20* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101009C20");

// 0x7101009C20
[[gnu::cold]] void ReadProps1009C20(Props1009C20* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x63162A7B:
            ReadFloat(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x5AA73F8C:
            ReadBool(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x8C75C29E:
            ReadBool(&p->mUnk11, in, scope);  // count 10000
            break;  // count 10000
        case 0x8802E5C5:
            ReadBool(&p->mUnk12, in, scope);  // count 10000
            break;  // count 10000
        case 0xB574F8CE:
            ReadBool(&p->mUnk13, in, scope);  // count 10000
            break;  // count 10000
        case 0x622EB60D:
            p->mEnum0C = ReadEnum5B99A0(in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
