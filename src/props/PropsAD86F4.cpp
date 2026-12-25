// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100AD8908(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD8908");
void Fn_7100AD8BEC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD8BEC");
void Fn_PropsAD8EC0_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11PropsAD8EC04LoadER12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsAD899C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsAD899CP11PropsAD899CR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsAD8A30(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsAD8A30P11PropsAD8A30R12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsAD8AC4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsAD8AC4P11PropsAD8AC4R12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsAD8B58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsAD8B58P11PropsAD8B58R12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsAD8CA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsAD8CA0P11PropsAD8CA0R12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsAD8D54(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsAD8D54P11PropsAD8D54R12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsAD8E08(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsAD8E08P11PropsAD8E08R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob16 {
    u8 mData[16];
};

struct PropsAD86F4 {
    Blob8 mUnk00;  // 0x00
    Blob16 mUnk08;  // 0x08
    Blob4 mUnk18;  // 0x18
    Blob8 mUnk1C;  // 0x1C
    Blob8 mUnk24;  // 0x24
    Blob8 mUnk2C;  // 0x2C
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob1 mUnk40;  // 0x40
};

void Fn_7100AD86F4(PropsAD86F4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD86F4");

// 0x7100AD86F4
[[gnu::cold]] void Fn_7100AD86F4(PropsAD86F4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x495568A9:
            Fn_7100AD8BEC(&p->mUnk00, in, scope);
            break;
        case 0xF15E723A:
            Fn_ReadPropsAD8D54(&p->mUnk2C, in, scope);
            break;
        case 0xB2879670:
            Fn_ReadPropsAD8B58(&p->mUnk40, in, scope);
            break;
        case 0x2FFE49B0:
            Fn_ReadPropsAD8A30(&p->mUnk38, in, scope);
            break;
        case 0xE1BB7814:
            Fn_ReadPropsAD899C(&p->mUnk34, in, scope);
            break;
        case 0xE5EC3AFA:
            Fn_ReadPropsAD8E08(&p->mUnk24, in, scope);
            break;
        case 0x35969E40:
            Fn_ReadPropsAD8CA0(&p->mUnk1C, in, scope);
            break;
        case 0x6B8E2270:
            Fn_PropsAD8EC0_Load(&p->mUnk08, in, scope);
            break;
        case 0xAAB90750:
            Fn_7100AD8908(&p->mUnk18, in, scope);
            break;
        case 0x27BC671C:
            Fn_ReadPropsAD8AC4(&p->mUnk3C, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
