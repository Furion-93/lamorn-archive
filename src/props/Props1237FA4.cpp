// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props1237FA4 {
    IdAndGuid mUnk00;  // 0x00
    f32 mUnk14;        // 0x14
    bool mUnk18;       // 0x18
};

void ReadProps1237FA4(Props1237FA4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101237FA4");

// 0x7101237FA4
void ReadProps1237FA4(Props1237FA4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB5F67BF3:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xFA95DFD3:
            ReadFloat(&p->mUnk14, in, scope);
            break;
        case 0x9D660AE7:
            ReadBool(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
