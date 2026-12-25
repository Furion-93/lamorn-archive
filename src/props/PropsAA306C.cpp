// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_7100553934(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100553934");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsAA306C {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob24 mUnk20;  // 0x20
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob128 mUnk98;  // 0x98
    Blob20 mUnk118;  // 0x118
    Blob20 mUnk12C;  // 0x12C
    Blob32 mUnk140;  // 0x140
    Blob1 mUnk160;  // 0x160
};

void Fn_7100AA306C(PropsAA306C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AA306C");

// 0x7100AA306C
void Fn_7100AA306C(PropsAA306C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE61B772A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk118 = tmp;
            }
            break;
        case 0x5E9EE6E1:
            Fn_71006F2860(&p->mUnk160, in, scope);
            break;
        case 0x1ED17920:
            Fn_71005BA474(&p->mUnk98, in, scope);
            break;
        case 0x33BB11AC:
            Fn_7100553934(&p->mUnk38, in, scope);
            break;
        case 0xCD1B9886:
            Fn_71001E2C20(&p->mUnk68, in, scope);
            break;
        case 0x5321F381:
            Fn_71008611B0(&p->mUnk140, in, scope);
            break;
        case 0x1DE2BCC0:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk12C = tmp;
            }
            break;
        case 0x44A8F16E:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0x3AF65C86:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
