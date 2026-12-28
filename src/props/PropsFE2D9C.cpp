// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsFE2D9C {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
};

void ReadPropsFE2D9C(PropsFE2D9C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE2D9C");

// 0x7100FE2D9C
void ReadPropsFE2D9C(PropsFE2D9C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xBB9141E6:
            ReadLongValue(&p->mUnk08, in, scope);
            break;
        case 0xDC28EE9C:
            ReadLongValue(&p->mUnk10, in, scope);
            break;
        case 0x07E0A713:
            ReadLongValue(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
