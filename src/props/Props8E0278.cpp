// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u8 Fn_710083B860(CInputStream& in) __asm__("Fn_710083B860");

struct Props8E0278 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    u8 mUnk0C;    // 0x0C
    u8 _0D[0x3];
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    bool mUnk18;  // 0x18
    bool mUnk19;  // 0x19
    bool mUnk1A;  // 0x1A
    bool mUnk1B;  // 0x1B
    bool mUnk1C;  // 0x1C
    bool mUnk1D;  // 0x1D
};

void ReadProps8E0278(Props8E0278* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008E0278");

// 0x71008E0278
void ReadProps8E0278(Props8E0278* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1DB70FC8:
            ReadBool(&p->mUnk19, in, scope);
            break;
        case 0xB3F72953:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0x47123883:
            ReadBool(&p->mUnk1D, in, scope);
            break;
        case 0x8025E390:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        case 0x8447E37D:
            ReadBool(&p->mUnk18, in, scope);
            break;
        case 0xD861B6BE:
            ReadBool(&p->mUnk1A, in, scope);
            break;
        case 0x6CA23D36:
            ReadFloat(&p->mUnk14, in, scope);
            break;
        case 0x3944AD8E:
            ReadBool(&p->mUnk1B, in, scope);
            break;
        case 0xD3BE6A3B:
            p->mUnk0C = Fn_710083B860(in);
            break;
        case 0x5AF7F08C:
            ReadBool(&p->mUnk1C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
