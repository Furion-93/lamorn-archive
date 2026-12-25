// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_710053A930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053A930");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsAB7078 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob48 mUnk10;  // 0x10
    Blob32 mUnk40;  // 0x40
    Blob16 mUnk60;  // 0x60
    Blob16 mUnk70;  // 0x70
    Blob16 mUnk80;  // 0x80
    Blob16 mUnk90;  // 0x90
    Blob16 mUnkA0;  // 0xA0
    Blob48 mUnkB0;  // 0xB0
    Blob4 mUnkE0;  // 0xE0
    Blob4 mUnkE4;  // 0xE4
    Blob1 mUnkE8;  // 0xE8
};

void Fn_7100AB7078(PropsAB7078* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AB7078");

// 0x7100AB7078
void Fn_7100AB7078(PropsAB7078* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x79CD2D9F:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk70 = tmp;
            }
            break;
        case 0x2D264B36:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk0C = tmp;
            }
            break;
        case 0x2E52EF9B:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xEE6D8172:
            Fn_710053A930(&p->mUnk40, in, scope);
            break;
        case 0x51B3CC05:
            Fn_71001E2C20(&p->mUnk10, in, scope);
            break;
        case 0x52DA3796:
            Fn_71001E2C20(&p->mUnkB0, in, scope);
            break;
        case 0x7787C2A3:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnkA0 = tmp;
            }
            break;
        case 0x05AF112E:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        case 0x20BDEB79:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk80 = tmp;
            }
            break;
        case 0xA2AE898E:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk90 = tmp;
            }
            break;
        case 0x9BD1396E:
            Fn_ReadProperty(&p->mUnkE0, in, scope);
            break;
        case 0x45B162BB:
            Fn_ReadProperty(&p->mUnkE8, in, scope);
            break;
        case 0x51EA0E0D:
            Fn_ReadProperty(&p->mUnkE4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
