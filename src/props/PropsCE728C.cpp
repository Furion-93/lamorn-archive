// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");

struct PropsCE728C {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x20];      // 0x18
    u32 mUnk38;           // 0x38
};

void ReadPropsCE728C(PropsCE728C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CE728C
[[gnu::cold]] void ReadPropsCE728C(PropsCE728C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4359AF9E:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x0D6A66F9:
            Fn_71006F2860(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x515D3235:
            ReadLongValue(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
