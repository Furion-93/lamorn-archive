// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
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
struct Blob40 {
    u8 mData[40];
};

struct Props9AC73C {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob12 mUnk1C;  // 0x1C
    Blob12 mUnk28;  // 0x28
    Blob12 mUnk34;  // 0x34
    Blob40 mUnk40;  // 0x40
    Blob40 mUnk68;  // 0x68
    Blob40 mUnk90;  // 0x90
    Blob40 mUnkB8;  // 0xB8
    Blob40 mUnkE0;  // 0xE0
    Blob40 mUnk108;  // 0x108
    Blob40 mUnk130;  // 0x130
    Blob1 mUnk158;  // 0x158
};

void Fn_71009AC73C(Props9AC73C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009AC73C");

// 0x71009AC73C
void Fn_71009AC73C(Props9AC73C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x78A47787:
            Fn_ReadProps717DC0(&p->mUnk90, in, scope);
            break;
        case 0x981D4EB9:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x20D0F3A2:
            Fn_ReadProps717DC0(&p->mUnk68, in, scope);
            break;
        case 0x4B3ACEA2:
            Fn_ReadProps717DC0(&p->mUnk158, in, scope);
            break;
        case 0xEE5E5D03:
            Fn_ReadProps717DC0(&p->mUnkE0, in, scope);
            break;
        case 0x5D54EC0D:
            Fn_ReadProps717DC0(&p->mUnk108, in, scope);
            break;
        case 0x6E095108:
            Fn_ReadProps717DC0(&p->mUnk40, in, scope);
            break;
        case 0xFD3595C9:
            Fn_ReadProps717DC0(&p->mUnkB8, in, scope);
            break;
        case 0x4149411E:
            Fn_ReadProps717DC0(&p->mUnk130, in, scope);
            break;
        case 0xF0CD748B:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0xA4280783:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        case 0xB4BEF5FB:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
