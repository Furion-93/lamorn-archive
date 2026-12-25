// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");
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

struct Props8A5CAC {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    Blob16 mUnk28;  // 0x28
    Blob16 mUnk38;  // 0x38
    Blob16 mUnk48;  // 0x48
    Blob12 mUnk58;  // 0x58
    Blob16 mUnk64;  // 0x64
    Blob4 mUnk74;  // 0x74
    Blob4 mUnk78;  // 0x78
    Blob4 mUnk7C;  // 0x7C
    Blob1 mUnk80;  // 0x80
    Blob1 mUnk81;  // 0x81
    Blob1 mUnk82;  // 0x82
    Blob1 mUnk83;  // 0x83
    Blob1 mUnk84;  // 0x84
    Blob1 mUnk85;  // 0x85
    Blob1 mUnk86;  // 0x86
    Blob1 mUnk87;  // 0x87
    Blob1 mUnk88;  // 0x88
    Blob1 mUnk89;  // 0x89
    Blob1 mUnk8A;  // 0x8A
    Blob1 mUnk8B;  // 0x8B
    Blob1 mUnk8C;  // 0x8C
    Blob1 mUnk8D;  // 0x8D
    Blob1 mUnk8E;  // 0x8E
};

void Fn_71008A5CAC(Props8A5CAC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A5CAC");

// 0x71008A5CAC
void Fn_71008A5CAC(Props8A5CAC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x7A77A3DA:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xB4FA4AC1:
            Fn_ReadBool(&p->mUnk85, in, scope);
            break;
        case 0x5D23FCE1:
            Fn_ReadBool(&p->mUnk89, in, scope);
            break;
        case 0xA118CEE5:
            Fn_71003628D0(&p->mUnk78, in, scope);
            break;
        case 0x58DB20E0:
            Fn_ReadBool(&p->mUnk8C, in, scope);
            break;
        case 0xD87F57DC:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x5DB6554A:
            Fn_ReadBool(&p->mUnk80, in, scope);
            break;
        case 0xF069B2EF:
            Fn_ReadBool(&p->mUnk88, in, scope);
            break;
        case 0xF5A2B06D:
            Fn_ReadBool(&p->mUnk8E, in, scope);
            break;
        case 0x50210615:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk48 = tmp;
            }
            break;
        case 0xF3281BF4:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk64 = tmp;
            }
            break;
        case 0x50AE96D1:
            Fn_ReadBool(&p->mUnk8D, in, scope);
            break;
        case 0x7A9B92AC:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0xD2F60707:
            Fn_ReadBool(&p->mUnk86, in, scope);
            break;
        case 0xFF355AA0:
            Fn_ReadBool(&p->mUnk84, in, scope);
            break;
        case 0xE06A06D5:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0xE2A37113:
            Fn_ReadBool(&p->mUnk87, in, scope);
            break;
        case 0x58F5CB19:
            Fn_ReadBool(&p->mUnk8A, in, scope);
            break;
        case 0x3F7185DB:
            Fn_71003628D0(&p->mUnk74, in, scope);
            break;
        case 0xA3B45B24:
            Fn_ReadBool(&p->mUnk83, in, scope);
            break;
        case 0x6F229559:
            Fn_ReadBool(&p->mUnk8B, in, scope);
            break;
        case 0xDBED097D:
            Fn_71003628D0(&p->mUnk7C, in, scope);
            break;
        case 0x1C39BE74:
            Fn_ReadBool(&p->mUnk81, in, scope);
            break;
        case 0x3408783A:
            Fn_ReadBool(&p->mUnk82, in, scope);
            break;
        case 0xF9379AA1:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
