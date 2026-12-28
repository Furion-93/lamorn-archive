// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_71006D08B0(CInputStream& in) __asm__("Fn_71006D08B0");

struct Props6D07A0 {
    u8 _00[0x8];
    u32 mMode;    // 0x08
    bool mUnk0C;  // 0x0C
};

void ReadProps6D07A0(Props6D07A0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006D07A0
void ReadProps6D07A0(Props6D07A0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xAAA512E4:  // BoolStore.Mode
            p->mMode = Fn_71006D08B0(in);
            break;
        case 0x6151198A:
            ReadBool(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
