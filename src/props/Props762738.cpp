// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100762930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100762930");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct Props762738 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    u8 mPadUnk0C[0x4];
    Blob32 mUnk10;  // 0x10
    Blob32 mUnk30;  // 0x30
    Blob20 mUnk50;  // 0x50
    Blob1 mUnk64;  // 0x64
};

void Fn_7100762738(Props762738* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100762738");

// 0x7100762738
void Fn_7100762738(Props762738* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB0B54187:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk50 = tmp;
            }
            break;
        case 0x287F10A7:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x26FC471E:
            Fn_7100762930(&p->mUnk10, in, scope);
            break;
        case 0x38826C3A:
            Fn_ReadBool(&p->mUnk64, in, scope);
            break;
        case 0x733004B4:
            Fn_7100762930(&p->mUnk30, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
