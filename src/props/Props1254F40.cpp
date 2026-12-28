// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props1254F40 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
};

void ReadProps1254F40(Props1254F40* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101254F40");

// 0x7101254F40
void ReadProps1254F40(Props1254F40* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x11241A35:
            ReadBool(&p->mUnk08, in, scope);
            break;
        case 0xA8DAA0F5:
            ReadBool(&p->mUnk0A, in, scope);
            break;
        case 0x895AB408:
            ReadBool(&p->mUnk09, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
