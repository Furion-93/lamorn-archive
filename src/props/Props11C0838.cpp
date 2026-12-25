// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");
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
struct Blob24 {
    u8 mData[24];
};

struct Props11C0838 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob12 mUnk20;  // 0x20
    Blob12 mUnk2C;  // 0x2C
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob1 mUnk44;  // 0x44
};

void Fn_71011C0838(Props11C0838* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011C0838");

// 0x71011C0838
void Fn_71011C0838(Props11C0838* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1C0FE467:
            Fn_ReadProps57ADB8(&p->mUnk08, in, scope);
            break;
        case 0xC8F81452:
            Fn_ReadProperties34A6E4(&p->mUnk38, in, scope);
            break;
        case 0x29B565A4:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x1B28C161:
            Fn_ReadProperties34A6E4(&p->mUnk3C, in, scope);
            break;
        case 0x8833E91E:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk2C = tmp;
            }
            break;
        case 0x1F8B7B9A:
            Fn_ReadProperty(&p->mUnk40, in, scope);
            break;
        case 0x901AA321:
            Fn_ReadBool(&p->mUnk44, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
