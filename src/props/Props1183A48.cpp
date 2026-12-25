// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_71008A22E0(CInputStream& in) __asm__("Fn_71008A22E0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps8F5E94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps8F5E94P11Props8F5E94R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob64 {
    u8 mData[64];
};
struct Blob72 {
    u8 mData[72];
};

struct Props1183A48 {
    u8 mPadUnk00[0x8];
    Blob64 mUnk08;  // 0x08
    Blob72 mUnk48;  // 0x48
    Blob48 mUnk90;  // 0x90
    u32 mUnkC0;  // 0xC0
    Blob1 mUnkC4;  // 0xC4
};

void Fn_7101183A48(Props1183A48* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101183A48");

// 0x7101183A48
[[gnu::cold]] void Fn_7101183A48(Props1183A48* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x16F7695B:
            Fn_ReadProps8F5E94(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x58604FC4:
            Fn_ReadProps6BD6D0(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0x85FD7324:
            Fn_71001E2C20(&p->mUnk90, in, scope);  // count 10000
            break;  // count 10000
        case 0x8A606BB9:
            p->mUnkC0 = Fn_71008A22E0(in);  // count 10000
            break;  // count 10000
        case 0x92EBEE6F:
            Fn_ReadProperty(&p->mUnkC4, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
