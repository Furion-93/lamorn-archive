// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");

struct Props819050 {
    u8 _00[0x8];
    u8 mList08[0x20];  // 0x08
    u32 mUnk28;        // 0x28
};

void ReadProps819050(Props819050* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100819050");

// 0x7100819050
void ReadProps819050(Props819050* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0xC0D51D21:
            ReadSharedList61A140(&p->mList08, in, scope);
            break;
        case 0x79E01B8D:
            ReadLongValue(&p->mUnk28, in, scope);  // count 100
            break;  // count 100
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
