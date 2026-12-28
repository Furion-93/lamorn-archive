// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct Props8BEAD0 {
    u8 _00[0x8];
    StreamSharedRef mRef08;  // 0x08
    u32 mEnum18;             // 0x18
    u32 mUnk1C;              // 0x1C
    bool mUnk20;             // 0x20
    bool mUnk21;             // 0x21
    bool mUnk22;             // 0x22
};

void ReadProps8BEAD0(Props8BEAD0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008BEAD0");

// 0x71008BEAD0
[[gnu::cold]] void ReadProps8BEAD0(Props8BEAD0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3035
        u16 size = in.ReadShort();  // count 3035
        switch (id) {  // count 3035
        case 0x625EAC85:
            p->mEnum18 = ReadEnum5D5A50(in);
            break;
        case 0x73B50D05:
            ReadBool(&p->mUnk20, in, scope);  // cold
            break;  // cold
        case 0x4B5BDAB2:
            ReadSharedRef(&p->mRef08, in, scope);
            break;
        case 0xA55C789C:
            ReadBool(&p->mUnk22, in, scope);
            break;
        case 0x9BBD00F9:
            ReadBool(&p->mUnk21, in, scope);  // count 2
            break;  // count 2
        case 0xF2E8B239:
            ReadLongValue(&p->mUnk1C, in, scope);  // count 32
            break;  // count 32
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
