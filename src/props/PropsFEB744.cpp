// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum4959F0(CInputStream& in) __asm__("Fn_71004959F0");
void ReadArrayFEB860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FEB860");
u32 Fn_7101032AB0(CInputStream& in) __asm__("Fn_7101032AB0");

struct PropsFEB744 {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    u32 mUnk28;         // 0x28
    u32 mEnum2C;        // 0x2C
    u32 mUnk30;         // 0x30
};

void ReadPropsFEB744(PropsFEB744* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FEB744");

// 0x7100FEB744
[[gnu::cold]] void ReadPropsFEB744(PropsFEB744* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x55265C46:
            ReadArrayFEB860(&p->mArray08, in, scope);  // count 10000
            break;  // count 10000
        case 0x6DCACC36:
            ReadLongValue(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x078C13D9:
            p->mEnum2C = ReadEnum4959F0(in);  // count 10000
            break;  // count 10000
        case 0x688AFBDB:
            p->mUnk28 = Fn_7101032AB0(in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
