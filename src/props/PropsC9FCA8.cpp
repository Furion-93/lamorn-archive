// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob48 {
    u8 mData[48];
};

struct PropsC9FCA8 {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob48 mUnk20;  // 0x20
    Blob48 mUnk50;  // 0x50
    Blob4 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob1 mUnk94;  // 0x94
    Blob1 mUnk95;  // 0x95
    Blob1 mUnk96;  // 0x96
};

void ReadPropsC9FCA8(PropsC9FCA8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C9FCA8
void ReadPropsC9FCA8(PropsC9FCA8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x80B5D33E:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0x46D1B8DB:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0xD642846A:
            Fn_71001E2C20(&p->mUnk50, in, scope);
            break;
        case 0x0B45A53F:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0x28017E80:
            Fn_ReadBool(&p->mUnk95, in, scope);
            break;
        case 0x9FCBB9DB:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0x92FF9AA4:
            Fn_71001E2C20(&p->mUnk20, in, scope);
            break;
        case 0xF28C93D8:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0x7A5F8252:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0x8FE405DA:
            Fn_ReadBool(&p->mUnk94, in, scope);
            break;
        case 0x80AAA60C:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xE1D51F49:
            Fn_ReadBool(&p->mUnk96, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
