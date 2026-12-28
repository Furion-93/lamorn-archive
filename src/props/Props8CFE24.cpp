// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 ReadEnum8CFFB0(CInputStream& in) __asm__("Fn_71008CFFB0");
void ReadProps8CFFF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CFFF0");
void ReadProps8CFF14(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps8CFF14P11Props8CFF14R12CInputStreamRK14LooseDataScope");

struct Props8CFE24 {
    u8 _00[0x8];
    u8 mProps08[0x8];   // 0x08
    u8 mProps10[0x68];  // 0x10
    u32 mEnum78;        // 0x78
};

void ReadProps8CFE24(Props8CFE24* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CFE24");

// 0x71008CFE24
[[gnu::cold]] void ReadProps8CFE24(Props8CFE24* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x1625DED9:
            ReadProps8CFF14(&p->mProps08, in, scope);  // count 500
            break;  // count 500
        case 0x93109336:
            ReadProps8CFFF0(&p->mProps10, in, scope);  // count 666
            break;  // count 666
        case 0xF9FC2236:
            p->mEnum78 = ReadEnum8CFFB0(in);  // count 444
            break;  // count 444
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
