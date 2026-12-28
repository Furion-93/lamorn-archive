// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps76B658(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps76B658P11Props76B658R12CInputStream");

struct Props76B4CC {
    u8 _00[0x8];
    u8 mProps08[0xC];  // 0x08
    u8 mProps14[0xC];  // 0x14
    f32 mUnk20;        // 0x20
    f32 mUnk24;        // 0x24
    bool mUnk28;       // 0x28
    bool mUnk29;       // 0x29
    bool mUnk2A;       // 0x2A
    bool mUnk2B;       // 0x2B
};

void ReadProps76B4CC(Props76B4CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076B4CC");

// 0x710076B4CC
void ReadProps76B4CC(Props76B4CC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x79D1D083:
            ReadProps76B658(&p->mProps08, in, scope);  // count 3333
            break;  // count 3333
        case 0x8390AD46:
            ReadProps76B658(&p->mProps14, in, scope);  // count 3332
            break;  // count 3332
        case 0x55319F97:
            ReadFloat(&p->mUnk24, in, scope);  // count 370
            break;  // count 370
        case 0x01E244FE:
            ReadBool(&p->mUnk2B, in, scope);  // count 123
            break;  // count 123
        case 0xE442A555:
            ReadBool(&p->mUnk29, in, scope);  // count 125
            break;  // count 125
        case 0x638C650B:
            ReadBool(&p->mUnk28, in, scope);  // count 13
            break;  // count 13
        case 0x3158457A:
            ReadBool(&p->mUnk2A, in, scope);  // count 4
            break;  // count 4
        case 0xD1429CF4:
            ReadFloat(&p->mUnk20, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
