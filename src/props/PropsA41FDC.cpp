// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_7100A421A0(CInputStream& in) __asm__("Fn_7100A421A0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsA41FDC {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob48 mUnk20;  // 0x20
    Blob48 mUnk50;  // 0x50
    u32 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob1 mUnk8C;  // 0x8C
    Blob1 mUnk8D;  // 0x8D
};

void Fn_7100A41FDC(PropsA41FDC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A41FDC");

// 0x7100A41FDC
[[gnu::cold]] void Fn_7100A41FDC(PropsA41FDC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD43415B5:
            Fn_ReadProps7F1D4C(&p->mUnk08, in, scope);  // count 2961
            break;  // count 2961
        case 0x20A365A5:
            Fn_71001E2C20(&p->mUnk20, in, scope);  // count 2961
            break;  // count 2961
        case 0xEF309C61:
            Fn_71001E2C20(&p->mUnk50, in, scope);  // count 2961
            break;  // count 2961
        case 0x695FA98E:
            Fn_ReadProperty(&p->mUnk84, in, scope);  // count 1
            break;  // count 1
        case 0x2F61C44B:
            p->mUnk80 = Fn_7100A421A0(in);  // count 2962
            break;  // count 2962
        case 0x70F742FB:
            Fn_ReadProperty(&p->mUnk88, in, scope);  // count 2960
            break;  // count 2960
        case 0x89B8B5C3:
            Fn_ReadBool(&p->mUnk8D, in, scope);  // count 16
            break;  // count 16
        case 0x2269C05D:
            Fn_ReadBool(&p->mUnk8C, in, scope);  // count 16
            break;  // count 16
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
