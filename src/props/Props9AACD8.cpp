// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710069AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
u32 Fn_71009AB010(CInputStream& in) __asm__("Fn_71009AB010");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};

struct Props9AACD8 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob16 mUnk18;  // 0x18
    Blob16 mUnk28;  // 0x28
    Blob20 mUnk38;  // 0x38
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob4 mUnk74;  // 0x74
    Blob1 mUnk78;  // 0x78
    Blob1 mUnk79;  // 0x79
    Blob1 mUnk7A;  // 0x7A
    Blob1 mUnk7B;  // 0x7B
};

void Fn_71009AACD8(Props9AACD8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009AACD8");

// 0x71009AACD8
void Fn_71009AACD8(Props9AACD8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x81B4F41A:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x7FCD3C37:
            Fn_ReadProperty(&p->mUnk74, in, scope);
            break;
        case 0xFF3F1BF7:
            Fn_710069AFC0(&p->mUnk18, in, scope);
            break;
        case 0xD32B0DE8:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0xA2D02AFE:
            Fn_710069AFC0(&p->mUnk28, in, scope);
            break;
        case 0x57CE94FE:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0x7C8A6F8E:
            Fn_ReadBool(&p->mUnk78, in, scope);
            break;
        case 0x7E5402EA:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0x242E3C1A:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x554F37FF:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0x967A395E:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0x9D8C21D9:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0x8B982F3C:
            Fn_ReadBool(&p->mUnk7A, in, scope);
            break;
        case 0x97D3A669:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0xF7C15B5C:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0x129EA1F3:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0xEA32546A:
            p->mUnk60 = Fn_71009AB010(in);
            break;
        case 0x12768CD6:
            Fn_ReadBool(&p->mUnk79, in, scope);
            break;
        case 0xD0A469D8:
            Fn_ReadBool(&p->mUnk7B, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
