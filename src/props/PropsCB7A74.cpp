// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71008CE74C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CE74C");

struct PropsCB7A74 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x1];       // 0x18
};

void ReadPropsCB7A74(PropsCB7A74* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CB7A74");

// 0x7100CB7A74
[[gnu::cold]] void ReadPropsCB7A74(PropsCB7A74* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x3D3FB5EA:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mIdGuid00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x446F396A:
            Fn_71008CE74C(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
