// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void ReadArrayAC3DD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AC3DD0");
void ReadSharedListAC3F10(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AC3F10");
void Fn_7100AC408C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AC408C");
void ReadPropsAC3E44(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsAC3E44P11PropsAC3E44R12CInputStreamRK14LooseDataScope");

struct PropsAC3C54 {
    u8 mUnk00[0x20];    // 0x00
    u8 mProps20[0x8];   // 0x20
    u8 mArray28[0x20];  // 0x28
    u8 mList48[0x20];   // 0x48
    u8 mUnk68[0x68];    // 0x68
    u8 mUnkD0[0x1];     // 0xD0
};

void ReadPropsAC3C54(PropsAC3C54* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AC3C54
[[gnu::cold]] void ReadPropsAC3C54(PropsAC3C54* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x63EF5634:
            ReadPropsAC3E44(&p->mProps20, in, scope);  // count 10000
            break;  // count 10000
        case 0x0056C06E:
            ReadArrayAC3DD0(&p->mArray28, in, scope);  // count 10000
            break;  // count 10000
        case 0x25C7B3A1:
            ReadSharedListAC3F10(&p->mList48, in, scope);  // count 10000
            break;  // count 10000
        case 0x34F8C2C2:
            Fn_7100AC408C(&p->mUnk68, in, scope);  // count 10000
            break;  // count 10000
        case 0xB7AEF83C:
            Fn_7100AC408C(&p->mUnkD0, in, scope);  // count 10000
            break;  // count 10000
        case 0xFEBA9702:
            Fn_71006F2860(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
