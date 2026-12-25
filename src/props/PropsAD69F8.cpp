// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};

struct PropsAD69F8 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob1 mUnk18;  // 0x18
    Blob1 mUnk19;  // 0x19
};

void Fn_7100AD69F8(PropsAD69F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD69F8");

// 0x7100AD69F8
[[gnu::cold]] void Fn_7100AD69F8(PropsAD69F8* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD69D3305:
            Fn_ReadBool(&p->mUnk19, in, scope);
            break;
        case 0xD324D0D4:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x4A120198:
            Fn_ReadBool(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
