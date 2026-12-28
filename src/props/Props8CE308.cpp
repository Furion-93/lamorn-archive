// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps8CE4CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CE4CC");
void Fn_71008CE74C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CE74C");

struct Props8CE308 {
    u8 _00[0x8];
    u8 mUnk08[0x238];    // 0x08
    u8 mUnk240[0x238];   // 0x240
    u8 mProps478[0xA8];  // 0x478
    bool mUnk520;        // 0x520
};

void ReadProps8CE308(Props8CE308* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CE308");

// 0x71008CE308
void ReadProps8CE308(Props8CE308* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x5A9B2F92:
            Fn_71008CE74C(&p->mUnk08, in, scope);
            break;
        case 0x2ACA9280:
            ReadProps8CE4CC(&p->mProps478, in, scope);
            break;
        case 0x2E85696E:
            Fn_71008CE74C(&p->mUnk240, in, scope);
            break;
        case 0x0078D067:
            ReadBool(&p->mUnk520, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
