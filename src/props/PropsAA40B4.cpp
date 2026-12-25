// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsAA40B4 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob48 mUnk98;  // 0x98
    Blob48 mUnkC8;  // 0xC8
    Blob48 mUnkF8;  // 0xF8
    Blob48 mUnk128;  // 0x128
    Blob4 mUnk158;  // 0x158
    Blob4 mUnk15C;  // 0x15C
    Blob4 mUnk160;  // 0x160
    Blob4 mUnk164;  // 0x164
    Blob1 mUnk168;  // 0x168
};

void Fn_7100AA40B4(PropsAA40B4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AA40B4");

// 0x7100AA40B4
void Fn_7100AA40B4(PropsAA40B4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0DA9EFA8:
            Fn_71001E2C20(&p->mUnkF8, in, scope);
            break;
        case 0x4B0FE867:
            Fn_71001E2C20(&p->mUnkC8, in, scope);
            break;
        case 0x6427FECD:
            Fn_ReadProperty(&p->mUnk164, in, scope);
            break;
        case 0xE2A986ED:
            Fn_71001E2C20(&p->mUnk68, in, scope);
            break;
        case 0x11EFF218:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0x39D706AB:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0x5D762FE9:
            Fn_71004C7AD8(&p->mUnk128, in, scope);
            break;
        case 0xAC8CA578:
            Fn_71001E2C20(&p->mUnk98, in, scope);
            break;
        case 0x48840DAF:
            Fn_ReadBool(&p->mUnk168, in, scope);
            break;
        case 0x66FB636C:
            Fn_ReadProperty(&p->mUnk160, in, scope);
            break;
        case 0x107EA79D:
            Fn_ReadProperty(&p->mUnk158, in, scope);
            break;
        case 0x345ECC48:
            Fn_ReadProperty(&p->mUnk15C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
