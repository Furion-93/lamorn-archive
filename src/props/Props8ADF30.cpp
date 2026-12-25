// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71008AE130(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008AE130");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob16 {
    u8 mData[16];
};

struct Props8ADF30 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob16 mUnk18;  // 0x18
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob1 mUnk34;  // 0x34
    Blob1 mUnk35;  // 0x35
    Blob1 mUnk36;  // 0x36
    Blob1 mUnk37;  // 0x37
    Blob1 mUnk38;  // 0x38
    Blob1 mUnk39;  // 0x39
};

void Fn_71008ADF30(Props8ADF30* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008ADF30");

// 0x71008ADF30
void Fn_71008ADF30(Props8ADF30* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6C7B21BC:
            Fn_71008AE130(&p->mUnk18, in, scope);
            break;
        case 0xAA3ACA19:
            Fn_ReadProperty(&p->mUnk30, in, scope);
            break;
        case 0x59EE934E:
            Fn_ReadBool(&p->mUnk37, in, scope);
            break;
        case 0x1B6F41D6:
            Fn_ReadBool(&p->mUnk36, in, scope);
            break;
        case 0xF231D2B8:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x993799E8:
            Fn_ReadBool(&p->mUnk38, in, scope);
            break;
        case 0x56CD7A0B:
            Fn_ReadBool(&p->mUnk35, in, scope);
            break;
        case 0x93097B37:
            Fn_ReadProperty(&p->mUnk28, in, scope);
            break;
        case 0xD0B66AFF:
            Fn_ReadBool(&p->mUnk34, in, scope);
            break;
        case 0xF05753EE:
            Fn_ReadProperty(&p->mUnk2C, in, scope);
            break;
        case 0x72C3B408:
            Fn_ReadBool(&p->mUnk39, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
