// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props10C3D84 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
};

void ReadProps10C3D84(Props10C3D84* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010C3D84");

// 0x71010C3D84
void ReadProps10C3D84(Props10C3D84* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3CB545E3:
            ReadBool(&p->mUnk08, in, scope);
            break;
        case 0x75BC1920:
            ReadBool(&p->mUnk09, in, scope);
            break;
        case 0xFEAF5364:
            ReadBool(&p->mUnk0A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
