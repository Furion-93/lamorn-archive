// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedDirect69AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");

struct Props8EE734 {
    u8 mRef00[0x10];  // 0x00
    bool mUnk10;      // 0x10
    bool mUnk11;      // 0x11
    bool mUnk12;      // 0x12
    bool mUnk13;      // 0x13
    bool mUnk14;      // 0x14
    bool mUnk15;      // 0x15
};

void ReadProps8EE734(Props8EE734* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008EE734
void ReadProps8EE734(Props8EE734* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3503
        u16 size = in.ReadShort();  // count 3503
        switch (id) {  // count 3503
        case 0x8267F619:
            ReadBool(&p->mUnk13, in, scope);
            break;
        case 0x14A57814:
            ReadBool(&p->mUnk14, in, scope);  // count 666
            break;  // count 666
        case 0x82815A8A:
            ReadSharedDirect69AFC0(&p->mRef00, in, scope);  // count 1001
            break;  // count 1001
        case 0x28FAB626:
            ReadBool(&p->mUnk10, in, scope);  // count 296
            break;  // count 296
        case 0xA48F381E:
            ReadBool(&p->mUnk12, in, scope);  // count 197
            break;  // count 197
        case 0x3DDF3BFC:
            ReadBool(&p->mUnk11, in, scope);  // count 131
            break;  // count 131
        case 0x84FC606F:
            ReadBool(&p->mUnk15, in, scope);  // count 87
            break;  // count 87
        default:
            in.Skip(size);  // count 125
            break;  // count 125
        }
    }
}
