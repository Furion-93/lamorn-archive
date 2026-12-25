// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71004273EC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004273EC");
void Fn_71005BC5B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BC5B4");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob104 {
    u8 mData[104];
};
struct Blob432 {
    u8 mData[432];
};

struct PropsA920A4 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob104 mUnk20;  // 0x20
    Blob48 mUnk88;  // 0x88
    Blob20 mUnkB8;  // 0xB8
    u8 mPadUnkCC[0x4];
    Blob32 mUnkD0;  // 0xD0
    Blob432 mUnkF0;  // 0xF0
    Blob1 mUnk2A0;  // 0x2A0
};

void Fn_7100A920A4(PropsA920A4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A920A4");

// 0x7100A920A4
void Fn_7100A920A4(PropsA920A4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF6DE719C:
            Fn_71008611B0(&p->mUnkD0, in, scope);
            break;
        case 0x33F4104B:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xAAB1508A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkB8 = tmp;
            }
            break;
        case 0xC3D3A682:
            Fn_71004273EC(&p->mUnkF0, in, scope);
            break;
        case 0x04A66AFE:
            Fn_71001E2C20(&p->mUnk88, in, scope);
            break;
        case 0x49FA2657:
            Fn_71005BC5B4(&p->mUnk20, in, scope);
            break;
        case 0x95E688AE:
            Fn_ReadProperty(&p->mUnk2A0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
