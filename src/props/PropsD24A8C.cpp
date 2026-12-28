// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct PropsD24A8C {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mEnum14;          // 0x14
    f32 mUnk18;           // 0x18
    f32 mUnk1C;           // 0x1C
};

void ReadPropsD24A8C(PropsD24A8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D24A8C");

// 0x7100D24A8C
[[gnu::cold]] void ReadPropsD24A8C(PropsD24A8C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 10
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 299
        u16 size = in.ReadShort();  // count 299
        switch (id) {  // count 299
        case 0x280DB08B:
            {
                IdAndGuid tmp;  // count 99
                ReadIdAndGuid(&tmp, in);  // count 99
                p->mIdGuid00 = tmp;  // count 99
            }
            break;  // count 99
        case 0x8254B98D:
            p->mEnum14 = ReadEnum5D5A50(in);  // count 100
            break;  // count 100
        case 0xECB2FC36:
            ReadFloat(&p->mUnk18, in, scope);  // count 99
            break;  // count 99
        case 0xD46A238B:
            ReadFloat(&p->mUnk1C, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
