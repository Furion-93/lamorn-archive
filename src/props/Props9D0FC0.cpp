// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray9D10C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D10C0");
void Fn_71009D1140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D1140");

struct Props9D0FC0 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mArray18[0x20];    // 0x18
    u8 mUnk38[0x1];       // 0x38
};

void ReadProps9D0FC0(Props9D0FC0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D0FC0");

// 0x71009D0FC0
[[gnu::cold]] void ReadProps9D0FC0(Props9D0FC0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1016
        u16 size = in.ReadShort();  // count 1016
        switch (id) {  // count 1016
        case 0x4FDF554F:
            {
                IdAndGuid tmp;  // count 500
                ReadIdAndGuid(&tmp, in);  // count 500
                p->mIdGuid00 = tmp;  // count 500
            }
            break;  // count 500
        case 0x2C4AA508:
            ReadArray9D10C0(&p->mArray18, in, scope);  // count 250
            break;  // count 250
        case 0x23402262:
            Fn_71009D1140(&p->mUnk38, in, scope);  // count 250
            break;  // count 250
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
