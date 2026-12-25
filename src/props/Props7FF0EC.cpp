// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_71007FF310(CInputStream& in) __asm__("Fn_71007FF310");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};

struct Props7FF0EC {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    u32 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob1 mUnk3C;  // 0x3C
};

void Fn_71007FF0EC(Props7FF0EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FF0EC");

// 0x71007FF0EC
void Fn_71007FF0EC(Props7FF0EC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x1182FD9A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x57E689DD:
            Fn_ReadProperty(&p->mUnk34, in, scope);
            break;
        case 0x8D2B298E:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x159F325E:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0xA5DF572C:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        case 0x241A26D5:
            p->mUnk30 = Fn_71007FF310(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
