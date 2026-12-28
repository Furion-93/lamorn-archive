// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray9871F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009871F0");

struct Props987110 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mArray18[0x1];     // 0x18
};

void ReadProps987110(Props987110* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100987110");

// 0x7100987110
[[gnu::cold]] void ReadProps987110(Props987110* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2003
        u16 size = in.ReadShort();  // count 2003
        switch (id) {  // count 2003
        case 0x9625A591:
            {
                IdAndGuid tmp;  // count 1002
                ReadIdAndGuid(&tmp, in);  // count 1002
                p->mIdGuid00 = tmp;  // count 1002
            }
            break;  // count 1002
        case 0x3179D9D0:
            ReadArray9871F0(&p->mArray18, in, scope);  // count 1001
            break;  // count 1001
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
