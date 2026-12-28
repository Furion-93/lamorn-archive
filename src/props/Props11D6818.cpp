// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");

struct Props11D6818 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x80];      // 0x18
    f32 mUnk98;           // 0x98
};

void ReadProps11D6818(Props11D6818* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D6818");

// 0x71011D6818
[[gnu::cold]] void ReadProps11D6818(Props11D6818* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x57D58EC0:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 1
                    p->mIdGuid00 = tmp;
                }
                break;
            case 0xADC7383F:
                Fn_71007071B0(&p->mUnk18, in, scope);  // count 1
                break;
            case 0x61910128:
                ReadFloat(&p->mUnk98, in, scope);  // count 1
                break;
            default:
                in.Skip(size);  // count 1
                break;
            }
        } while (--n != 0);
    }
}
