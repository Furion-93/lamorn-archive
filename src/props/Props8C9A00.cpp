// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct Props8C9A00 {
    u8 _00[0x8];
    u32 mCompareOp;  // 0x08
    f32 mUnk0C;      // 0x0C
};

void ReadProps8C9A00(Props8C9A00* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008C9A00");

// 0x71008C9A00
void ReadProps8C9A00(Props8C9A00* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x49F473CB:  // FloatValueBinder.CompareOp
            p->mCompareOp = ReadEnum5D5A50(in);
            break;
        case 0x150A0917:
            ReadFloat(&p->mUnk0C, in, scope);  // count 666
            break;  // count 666
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
