// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum54A9A0(CInputStream& in) __asm__("_Z14ReadEnum54A9A0R12CInputStream");
void Fn_ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};

struct Props114C19C {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob48 mUnk20;  // 0x20
    u32 mUnk50;  // 0x50
    Blob1 mUnk54;  // 0x54
};

void Fn_710114C19C(Props114C19C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710114C19C");

// 0x710114C19C
[[gnu::cold]] void Fn_710114C19C(Props114C19C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xEAE9C7DB:
            Fn_ReadProps7F1D4C(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x5574738F:
            p->mUnk50 = Fn_ReadEnum54A9A0(in);  // count 10000
            break;  // count 10000
        case 0xAC9A023C:
            Fn_71001E2C20(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x0273E670:
            Fn_ReadBool(&p->mUnk54, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
