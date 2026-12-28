// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");

struct Props7CA790 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u8 mUnk20[0x20];         // 0x20
    u32 mUnk40;              // 0x40
    u32 mUnk44;              // 0x44
    u32 mUnk48;              // 0x48
};

void ReadProps7CA790(Props7CA790* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007CA790");

// 0x71007CA790
void ReadProps7CA790(Props7CA790* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2406
        u16 size = in.ReadShort();  // count 2406
        switch (id) {  // count 2406
        case 0x2FEF1827:
            ReadLongValue(&p->mUnk48, in, scope);
            break;
        case 0x37FA7A0E:
            ReadLongValue(&p->mUnk40, in, scope);  // count 666
            break;  // count 666
        case 0xAE1A5588:
            Fn_7100825110(&p->mUnk20, in, scope);  // count 444
            break;  // count 444
        case 0x51AEE2B3:
            ReadString(&p->mString08, in, scope);  // count 296
            break;  // count 296
        case 0xBCDFBCBC:
            ReadLongValue(&p->mUnk44, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
