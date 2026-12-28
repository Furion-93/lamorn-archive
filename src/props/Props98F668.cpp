// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100851180(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100851180");
void ReadProps98F798(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710098F798");

struct Props98F668 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 mProps14[0x54];    // 0x14
    u8 mUnk68[0x20];      // 0x68
    u8 mUnk88[0x1];       // 0x88
};

void ReadProps98F668(Props98F668* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710098F668");

// 0x710098F668
[[gnu::cold]] void ReadProps98F668(Props98F668* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4493
        u16 size = in.ReadShort();  // count 4493
        switch (id) {  // count 4493
        case 0x05DF55BD:
            ReadProps98F798(&p->mProps14, in, scope);  // count 2000
            break;  // count 2000
        case 0x6A435CA0:
            {
                IdAndGuid tmp;  // count 2000
                ReadIdAndGuid(&tmp, in);  // count 2000
                p->mIdGuid00 = tmp;  // count 2000
            }
            break;  // count 2000
        case 0x835E6428:
            Fn_7100851180(&p->mUnk88, in, scope);  // count 370
            break;  // count 370
        case 0xBDEC080F:
            Fn_7100851180(&p->mUnk68, in, scope);  // count 123
            break;  // count 123
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
