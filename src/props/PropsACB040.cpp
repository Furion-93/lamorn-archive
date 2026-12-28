// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100ACB2B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACB2B4");
void Fn_7100ACB308(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACB308");
void Fn_7100ACB35C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACB35C");
void Fn_7100ACB3B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACB3B0");
void Fn_7100ACB404(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACB404");
void ReadPropsACB458(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsACB458P11PropsACB458R12CInputStreamRK14LooseDataScope");
void ReadPropsACB52C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsACB52CP11PropsACB52CR12CInputStreamRK14LooseDataScope");
void SkipPropsACB260(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15SkipPropsACB260PvR12CInputStream");

struct PropsACB040 {
    u8 mUnk00[0x1];     // 0x00
    u8 mUnk01[0x7];     // 0x01
    u8 mProps08[0xB8];  // 0x08
    u8 mUnkC0[0x1];     // 0xC0
    u8 mUnkC1[0x1];     // 0xC1
    u8 mUnkC2[0x6];     // 0xC2
    u8 mPropsC8[0x38];  // 0xC8
    u8 mUnk100[0x1];    // 0x100
    u8 mUnk101[0x1];    // 0x101
};

void ReadPropsACB040(PropsACB040* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACB040");

// 0x7100ACB040
[[gnu::cold]] void ReadPropsACB040(PropsACB040* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xDAA5767C:
            Fn_7100ACB308(&p->mUnk01, in, scope);  // count 10000
            break;  // count 10000
        case 0x76775735:
            ReadPropsACB52C(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x56A15773:
            SkipPropsACB260(&p->mUnkC0, in, scope);  // count 10000
            break;  // count 10000
        case 0xF54923C0:
            SkipPropsACB260(&p->mUnkC1, in, scope);  // count 10000
            break;  // count 10000
        case 0xC1CD1F87:
            Fn_7100ACB35C(&p->mUnkC2, in, scope);  // count 10000
            break;  // count 10000
        case 0xDEC1AEC8:
            ReadPropsACB458(&p->mPropsC8, in, scope);  // count 10000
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
