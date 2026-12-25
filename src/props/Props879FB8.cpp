// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710069AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
void Fn_7100851180(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100851180");
void Fn_710087A3A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A3A0");
void Fn_710087A570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A570");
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
struct Blob32 {
    u8 mData[32];
};

struct Props879FB8 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob16 mUnk28;  // 0x28
    Blob12 mUnk38;  // 0x38
    u8 mPadUnk44[0x4];
    Blob32 mUnk48;  // 0x48
    Blob16 mUnk68;  // 0x68
    Blob4 mUnk78;  // 0x78
    Blob4 mUnk7C;  // 0x7C
    Blob4 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob1 mUnk98;  // 0x98
    Blob1 mUnk99;  // 0x99
    Blob1 mUnk9A;  // 0x9A
    Blob1 mUnk9B;  // 0x9B
    Blob1 mUnk9C;  // 0x9C
    Blob1 mUnk9D;  // 0x9D
    Blob1 mUnk9E;  // 0x9E
};

void Fn_7100879FB8(Props879FB8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100879FB8");

// 0x7100879FB8
void Fn_7100879FB8(Props879FB8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x79817922:
            Fn_710069AFC0(&p->mUnk68, in, scope);
            break;
        case 0xBA299345:
            Fn_ReadBool(&p->mUnk9E, in, scope);
            break;
        case 0x823E54F4:
            Fn_710087A3A0(&p->mUnk08, in, scope);
            break;
        case 0x050CC969:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0x7118D2DB:
            Fn_710087A570(&p->mUnk28, in, scope);
            break;
        case 0xDE1AD3DB:
            Fn_7100851180(&p->mUnk48, in, scope);
            break;
        case 0x5C96DAC2:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0xAE78C1C6:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0xC7BAEEFA:
            Fn_ReadBool(&p->mUnk98, in, scope);
            break;
        case 0x26C37C5C:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0xDD803785:
            Fn_ReadBool(&p->mUnk99, in, scope);
            break;
        case 0xD2E12957:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0x129695D9:
            Fn_ReadBool(&p->mUnk9D, in, scope);
            break;
        case 0xBE36F496:
            Fn_ReadProperty(&p->mUnk78, in, scope);
            break;
        case 0x41A369FE:
            Fn_ReadBool(&p->mUnk9A, in, scope);
            break;
        case 0x8F9B662D:
            Fn_ReadBool(&p->mUnk9B, in, scope);
            break;
        case 0x6E2A2CB8:
            Fn_ReadProperty(&p->mUnk7C, in, scope);
            break;
        case 0xD79A41F7:
            Fn_ReadBool(&p->mUnk9C, in, scope);
            break;
        case 0xCAC473A4:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0xE8AE1224:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
