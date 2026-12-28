// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps11D1DE4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D1DE4");
void ReadProps11D1F1C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D1F1C");

struct Props11D1BF0 {
    IdAndGuid mUnk00;  // 0x00
    u8 mUnk14[0x58];   // 0x14
    u8 mUnk6C[0x1];    // 0x6C
};

void ReadProps11D1BF0(Props11D1BF0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D1BF0");

// 0x71011D1BF0
void ReadProps11D1BF0(Props11D1BF0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x08920492:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x43E50C21:
            ReadProps11D1DE4(&p->mUnk6C, in, scope);
            break;
        case 0x8108383D:
            ReadProps11D1F1C(&p->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
