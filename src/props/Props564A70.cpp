// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"
#include "stream/ReadRare.h"

struct LooseDataScope;
void Fn_7100564C40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100564C40");

struct Props564A70 {
    u8 _00[0x8];
    u8 mUnk08[0x28];  // 0x08
    u8 mUnk30[0x28];  // 0x30
    u8 mUnk58[0x1];   // 0x58
};

void ReadProps564A70(Props564A70* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100564A70
void ReadProps564A70(Props564A70* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortRareSelect(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRareLast(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x12DFB01B:
                Fn_7100564C40(&p->mUnk08, in, scope);  // count 500000000
                break;
            case 0xAED50C1C:
                Fn_7100564C40(&p->mUnk30, in, scope);  // count 500000000
                break;
            case 0x97481346:
                Fn_7100564C40(&p->mUnk58, in, scope);  // count 500000000
                break;
            default:
                in.Skip(size);  // count 5000000
                break;
            }
        } while (--n != 0);
    }
}
