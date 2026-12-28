// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props98B484 {
    u8 _00[0x8];
    StreamGuid mUnk08;    // 0x08
    StreamString mUnk18;  // 0x18
};

void ReadProps98B484(Props98B484* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710098B484");

// 0x710098B484
void ReadProps98B484(Props98B484* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8A3A9EE1:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xD6B7260E:
            ReadString(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
