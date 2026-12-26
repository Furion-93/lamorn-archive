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
    u64 mA, mB;
};

struct Props83776C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob1 mUnk18;  // 0x18
};

void Fn_710083776C(Props83776C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710083776C");

// 0x710083776C
[[gnu::cold]] void Fn_710083776C(Props83776C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x33533254:  // cold
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08.mA = tmp.mA;
                p->mUnk08.mB = tmp.mB;
            }
            break;  // cold
        case 0xB9DA872A:  // cold
            Fn_ReadBool(&p->mUnk18, in, scope);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
