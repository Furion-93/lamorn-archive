// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};

struct Props98B484 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob1 mUnk18;  // 0x18
};

void Fn_710098B484(Props98B484* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710098B484");

// 0x710098B484
void Fn_710098B484(Props98B484* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8A3A9EE1:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xD6B7260E:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
