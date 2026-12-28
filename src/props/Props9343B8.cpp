// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum9344B0(CInputStream& in) __asm__("Fn_71009344B0");
u32 Fn_71009344F0(CInputStream& in) __asm__("Fn_71009344F0");

struct Props9343B8 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u32 mUnk1C;           // 0x1C
    u32 mEnum20;          // 0x20
};

void ReadProps9343B8(Props9343B8* p, CInputStream& in) __asm__("Fn_71009343B8");

// 0x71009343B8
void ReadProps9343B8(Props9343B8* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4814
        u16 size = in.ReadShort();  // count 4814
        switch (id) {  // count 4814
        case 0x59E6E230:
            {
                IdAndGuid tmp;  // count 3333
                ReadIdAndGuid(&tmp, in);  // count 3333
                p->mIdGuid08 = tmp;  // count 3333
            }
            break;  // count 3333
        case 0x24A7C3EA:
            p->mEnum20 = ReadEnum9344B0(in);  // count 1111
            break;  // count 1111
        case 0xDB4502D8:
            p->mUnk1C = Fn_71009344F0(in);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
