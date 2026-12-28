// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props10AC144 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D
};

void ReadProps10AC144(Props10AC144* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010AC144");

// 0x71010AC144
void ReadProps10AC144(Props10AC144* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8C80B83B:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0xCD3477E8:
            ReadBool(&p->mUnk0C, in, scope);
            break;
        case 0x83C494EC:
            ReadBool(&p->mUnk0D, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
