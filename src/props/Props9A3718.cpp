// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_710072B720(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072B720");
u32 Fn_71009A3AF0(CInputStream& in) __asm__("Fn_71009A3AF0");
u32 Fn_71009A3B30(CInputStream& in) __asm__("Fn_71009A3B30");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
void Fn_ReadProps6F26F4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6F26F4P11Props6F26F4R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps9A39F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps9A39F0P11Props9A39F0R12CInputStreamRK14LooseDataScope");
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
struct Blob40 {
    u8 mData[40];
};
struct Blob128 {
    u8 mData[128];
};

struct Props9A3718 {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob12 mUnk3C;  // 0x3C
    Blob16 mUnk48;  // 0x48
    Blob12 mUnk58;  // 0x58
    u8 mPadUnk64[0x4];
    Blob128 mUnk68;  // 0x68
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    Blob1 mUnkF0;  // 0xF0
    Blob1 mUnkF1;  // 0xF1
    Blob1 mUnkF2;  // 0xF2
    Blob1 mUnkF3;  // 0xF3
};

void Fn_71009A3718(Props9A3718* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009A3718");

// 0x71009A3718
void Fn_71009A3718(Props9A3718* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1894001D:
            Fn_710072B720(&p->mUnk48, in, scope);
            break;
        case 0xB49041C3:
            Fn_ReadProps6F26F4(&p->mUnk08, in, scope);
            break;
        case 0x4C8A3F9C:
            Fn_ReadProps9A39F0(&p->mUnk34, in, scope);
            break;
        case 0xCB13BE4B:
            Fn_71005BA474(&p->mUnk68, in, scope);
            break;
        case 0x0266475A:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0xA9D3C829:
            Fn_ReadProperties45CF6C(&p->mUnk30, in, scope);
            break;
        case 0x39805EBF:
            Fn_ReadBool(&p->mUnkF0, in, scope);
            break;
        case 0xD104478C:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0xA2B8F6CC:
            Fn_ReadBool(&p->mUnkF2, in, scope);
            break;
        case 0x49DFFB58:
            p->mUnkEC = Fn_71009A3AF0(in);
            break;
        case 0xD158C8D6:
            Fn_ReadBool(&p->mUnkF3, in, scope);
            break;
        case 0xD71981D5:
            Fn_ReadBool(&p->mUnkF1, in, scope);
            break;
        case 0x18F8DED7:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk3C = tmp;
            }
            break;
        case 0x91F87EE2:
            p->mUnkE8 = Fn_71009A3B30(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
