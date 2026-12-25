// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100ACB2B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACB2B4");
void Fn_7100ACB308(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACB308");
void Fn_7100ACB35C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACB35C");
void Fn_7100ACB3B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACB3B0");
void Fn_7100ACB404(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACB404");
void Fn_ReadPropsACB458(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsACB458P11PropsACB458R12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsACB52C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsACB52CP11PropsACB52CR12CInputStreamRK14LooseDataScope");
void Fn_SkipPropsACB260(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15SkipPropsACB260PvR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob6 {
    u8 mData[6];
};
struct Blob7 {
    u8 mData[7];
};
struct Blob56 {
    u8 mData[56];
};
struct Blob184 {
    u8 mData[184];
};

struct PropsACB040 {
    Blob1 mUnk00;  // 0x00
    Blob7 mUnk01;  // 0x01
    Blob184 mUnk08;  // 0x08
    Blob1 mUnkC0;  // 0xC0
    Blob1 mUnkC1;  // 0xC1
    Blob6 mUnkC2;  // 0xC2
    Blob56 mUnkC8;  // 0xC8
    Blob1 mUnk100;  // 0x100
    Blob1 mUnk101;  // 0x101
};

void Fn_7100ACB040(PropsACB040* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACB040");

// 0x7100ACB040
[[gnu::cold]] void Fn_7100ACB040(PropsACB040* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xDAA5767C:
            Fn_7100ACB308(&p->mUnk01, in, scope);  // count 10000
            break;  // count 10000
        case 0x76775735:
            Fn_ReadPropsACB52C(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x56A15773:
            Fn_SkipPropsACB260(&p->mUnkC0, in, scope);  // count 10000
            break;  // count 10000
        case 0xF54923C0:
            Fn_SkipPropsACB260(&p->mUnkC1, in, scope);  // count 10000
            break;  // count 10000
        case 0xC1CD1F87:
            Fn_7100ACB35C(&p->mUnkC2, in, scope);  // count 10000
            break;  // count 10000
        case 0xDEC1AEC8:
            Fn_ReadPropsACB458(&p->mUnkC8, in, scope);  // count 10000
            break;  // count 10000
        case 0x4DA757F4:
            Fn_7100ACB3B0(&p->mUnk100, in, scope);  // count 10000
            break;  // count 10000
        case 0x9FBC64F9:
            Fn_7100ACB404(&p->mUnk101, in, scope);  // count 10000
            break;  // count 10000
        case 0xFB22EFC9:
            Fn_7100ACB2B4(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
