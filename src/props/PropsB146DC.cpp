// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsB146DC {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob8 mUnk10;  // 0x10
    Blob12 mUnk18;  // 0x18
    Blob12 mUnk24;  // 0x24
    Blob12 mUnk30;  // 0x30
    Blob12 mUnk3C;  // 0x3C
    Blob48 mUnk48;  // 0x48
    Blob48 mUnk78;  // 0x78
    Blob48 mUnkA8;  // 0xA8
    Blob48 mUnkD8;  // 0xD8
    Blob48 mUnk108;  // 0x108
    Blob4 mUnk138;  // 0x138
    Blob4 mUnk13C;  // 0x13C
    Blob4 mUnk140;  // 0x140
    Blob4 mUnk144;  // 0x144
    Blob4 mUnk148;  // 0x148
    Blob1 mUnk14C;  // 0x14C
};

void Fn_7100B146DC(PropsB146DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B146DC");

// 0x7100B146DC
void Fn_7100B146DC(PropsB146DC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x97E42C9B:
            Fn_71001E2C20(&p->mUnk78, in, scope);
            break;
        case 0xF6A8E581:
            Fn_ReadProperty(&p->mUnk138, in, scope);
            break;
        case 0x8D8A4A97:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x740A6DB6:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk24 = tmp;
            }
            break;
        case 0xA7535FC9:
            Fn_71001E2C20(&p->mUnkD8, in, scope);
            break;
        case 0x2BDB08D5:
            Fn_ReadProperties450F94(&p->mUnk08, in, scope);
            break;
        case 0x8A71AE52:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk3C = tmp;
            }
            break;
        case 0x9116F6A8:
            Fn_ReadProperties450F94(&p->mUnk10, in, scope);
            break;
        case 0xEA894D5C:
            Fn_71001E2C20(&p->mUnk108, in, scope);
            break;
        case 0x8B0615F4:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0x39AA1B1C:
            Fn_71001E2C20(&p->mUnkA8, in, scope);
            break;
        case 0x4758973E:
            Fn_71001E2C20(&p->mUnk48, in, scope);
            break;
        case 0xCB138617:
            Fn_ReadBool(&p->mUnk14C, in, scope);
            break;
        case 0x230AE3A8:
            Fn_ReadProperty(&p->mUnk140, in, scope);
            break;
        case 0x8ABED7FD:
            Fn_ReadProperty(&p->mUnk148, in, scope);
            break;
        case 0xB005D358:
            Fn_ReadProperty(&p->mUnk144, in, scope);
            break;
        case 0x1570C256:
            Fn_ReadProperty(&p->mUnk13C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
