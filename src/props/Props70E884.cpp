// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710050AAD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710050AAD0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties509580(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties509580P16Properties509580R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties70EC34(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties70EC34P16Properties70EC34R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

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

struct Props70E884 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob4 mUnk38;  // 0x38
    Blob12 mUnk3C;  // 0x3C
    Blob16 mUnk48;  // 0x48
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob4 mUnk74;  // 0x74
    Blob4 mUnk78;  // 0x78
    Blob1 mUnk7C;  // 0x7C
    Blob1 mUnk7D;  // 0x7D
};

void ReadProps70E884(Props70E884* p, CInputStream& in, const LooseDataScope& scope);

// 0x710070E884
void ReadProps70E884(Props70E884* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x9CCCB031:
            Fn_ReadProperties70EC34(&p->mUnk3C, in, scope);
            break;
        case 0xF32F06A2:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xC855B207:
            Fn_ReadProperties509580(&p->mUnk38, in, scope);
            break;
        case 0x1A0C1D95:
            Fn_71003628D0(&p->mUnk60, in, scope);
            break;
        case 0x02620C29:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0x79B21A53:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x9CC428DB:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0xACE7F976:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0xCEC2257B:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0x6E514731:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0x9C1C5F66:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk48 = tmp;
            }
            break;
        case 0xC2D110AB:
            Fn_ReadBool(&p->mUnk7C, in, scope);
            break;
        case 0x09F51C63:
            Fn_ReadProperty(&p->mUnk74, in, scope);
            break;
        case 0xAB34D992:
            Fn_ReadProperty(&p->mUnk78, in, scope);
            break;
        case 0x38B5ED9F:
            Fn_710050AAD0(&p->mUnk18, in, scope);
            break;
        case 0xB498904F:
            Fn_ReadBool(&p->mUnk7D, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
