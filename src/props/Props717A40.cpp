// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProps717DC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps717DC0P11Props717DC0R12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob40 {
    u8 mData[40];
};

struct Props717A40 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob32 mUnk20;  // 0x20
    Blob12 mUnk40;  // 0x40
    Blob12 mUnk4C;  // 0x4C
    Blob12 mUnk58;  // 0x58
    Blob40 mUnk64;  // 0x64
    Blob40 mUnk8C;  // 0x8C
    Blob40 mUnkB4;  // 0xB4
    Blob40 mUnkDC;  // 0xDC
    Blob40 mUnk104;  // 0x104
    Blob40 mUnk12C;  // 0x12C
    Blob40 mUnk154;  // 0x154
    Blob40 mUnk17C;  // 0x17C
    Blob1 mUnk1A4;  // 0x1A4
};

void Fn_7100717A40(Props717A40* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100717A40");

// 0x7100717A40
void Fn_7100717A40(Props717A40* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x27C9AF8E:
            Fn_ReadProps717DC0(&p->mUnk104, in, scope);
            break;
        case 0x5A88146A:
            Fn_ReadProps717DC0(&p->mUnk64, in, scope);
            break;
        case 0xDFACEEA7:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x7B25633D:
            Fn_ReadProps717DC0(&p->mUnkDC, in, scope);
            break;
        case 0x7C259A9D:
            Fn_ReadProps717DC0(&p->mUnk17C, in, scope);
            break;
        case 0xF7C212AD:
            Fn_ReadProps717DC0(&p->mUnk8C, in, scope);
            break;
        case 0x16A978B0:
            Fn_ReadProps717DC0(&p->mUnkB4, in, scope);
            break;
        case 0x43BFB2EB:
            Fn_ReadProps717DC0(&p->mUnk154, in, scope);
            break;
        case 0x9073A09B:
            Fn_71006F2860(&p->mUnk20, in, scope);
            break;
        case 0x47E96EFF:
            Fn_ReadProps717DC0(&p->mUnk1A4, in, scope);
            break;
        case 0x9FFA71E6:
            Fn_ReadProps717DC0(&p->mUnk12C, in, scope);
            break;
        case 0x5C8BAE63:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0x7CD1D598:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk4C = tmp;
            }
            break;
        case 0xF2A04F01:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
