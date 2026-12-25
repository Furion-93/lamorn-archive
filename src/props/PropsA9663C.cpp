// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsA9663C {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    u8 mPadUnk44[0x4];
    Blob48 mUnk48;  // 0x48
    Blob12 mUnk78;  // 0x78
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob1 mUnk8C;  // 0x8C
};

void Fn_7100A9663C(PropsA9663C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9663C");

// 0x7100A9663C
void Fn_7100A9663C(PropsA9663C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0591FC5E:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0xE74A36AD:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x4E2A5A39:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0xA7E62CA1:
            Fn_71001E2C20(&p->mUnk48, in, scope);
            break;
        case 0x1108274A:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0x27D673CE:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0x08960BEB:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk78 = tmp;
            }
            break;
        case 0x26818D1E:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
