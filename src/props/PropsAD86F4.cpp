// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadPropsAD8908(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD8908");
void ReadPropsAD8BEC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD8BEC");
void LoadPropsAD8EC0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11PropsAD8EC04LoadER12CInputStreamRK14LooseDataScope");
void ReadPropsAD899C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsAD899CP11PropsAD899CR12CInputStreamRK14LooseDataScope");
void ReadPropsAD8A30(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsAD8A30P11PropsAD8A30R12CInputStreamRK14LooseDataScope");
void ReadPropsAD8AC4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsAD8AC4P11PropsAD8AC4R12CInputStreamRK14LooseDataScope");
void ReadPropsAD8B58(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsAD8B58P11PropsAD8B58R12CInputStreamRK14LooseDataScope");
void ReadPropsAD8CA0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsAD8CA0P11PropsAD8CA0R12CInputStreamRK14LooseDataScope");
void ReadPropsAD8D54(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsAD8D54P11PropsAD8D54R12CInputStreamRK14LooseDataScope");
void ReadPropsAD8E08(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsAD8E08P11PropsAD8E08R12CInputStreamRK14LooseDataScope");

struct PropsAD86F4 {
    u8 mProps00[0x8];   // 0x00
    u8 mProps08[0x10];  // 0x08
    u8 mProps18[0x4];   // 0x18
    u8 mProps1C[0x8];   // 0x1C
    u8 mProps24[0x8];   // 0x24
    u8 mProps2C[0x8];   // 0x2C
    u8 mProps34[0x4];   // 0x34
    u8 mProps38[0x4];   // 0x38
    u8 mProps3C[0x4];   // 0x3C
    u8 mProps40[0x1];   // 0x40
};

void ReadPropsAD86F4(PropsAD86F4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD86F4");

// 0x7100AD86F4
[[gnu::cold]] void ReadPropsAD86F4(PropsAD86F4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x495568A9:
            ReadPropsAD8BEC(&p->mProps00, in, scope);
            break;
        case 0xF15E723A:
            ReadPropsAD8D54(&p->mProps2C, in, scope);
            break;
        case 0xB2879670:
            ReadPropsAD8B58(&p->mProps40, in, scope);
            break;
        case 0x2FFE49B0:
            ReadPropsAD8A30(&p->mProps38, in, scope);
            break;
        case 0xE1BB7814:
            ReadPropsAD899C(&p->mProps34, in, scope);
            break;
        case 0xE5EC3AFA:
            ReadPropsAD8E08(&p->mProps24, in, scope);
            break;
        case 0x35969E40:
            ReadPropsAD8CA0(&p->mProps1C, in, scope);
            break;
        case 0x6B8E2270:
            LoadPropsAD8EC0(&p->mProps08, in, scope);
            break;
        case 0xAAB90750:
            ReadPropsAD8908(&p->mProps18, in, scope);
            break;
        case 0x27BC671C:
            ReadPropsAD8AC4(&p->mProps3C, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
