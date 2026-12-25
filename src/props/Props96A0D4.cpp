// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props96A0D4 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_710096A0D4(Props96A0D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710096A0D4");

// 0x710096A0D4
[[gnu::cold]] void Fn_710096A0D4(Props96A0D4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x95D19061:
            p->mUnk08 = Fn_ReadEnum5D5A50(in);  // count 1000
            break;  // count 1000
        case 0x581F69E0:
            Fn_71003628D0(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        case 0x988816E5:
            Fn_ReadBool(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
