// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps11D1DE4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D1DE4");
void ReadProps11D1F1C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D1F1C");

struct Props11D1BF0 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 mProps14[0x58];    // 0x14
    u8 mProps6C[0x1];     // 0x6C
};

void ReadProps11D1BF0(Props11D1BF0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D1BF0");

// 0x71011D1BF0
[[gnu::cold]] void ReadProps11D1BF0(Props11D1BF0* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x08920492:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 1
                    p->mIdGuid00 = tmp;
                }
                break;
            case 0x8108383D:
                ReadProps11D1F1C(&p->mProps14, in, scope);  // count 1
                break;
            case 0x43E50C21:
                ReadProps11D1DE4(&p->mProps6C, in, scope);  // count 1
                break;
            default:
                in.Skip(size);  // count 1
                break;
            }
        } while (--n != 0);
    }
}
