// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100A99A50(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A99A50");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsA998A8 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob1 mUnk40;  // 0x40
    Blob1 mUnk41;  // 0x41
    Blob1 mUnk42;  // 0x42
    Blob1 mUnk43;  // 0x43
};

void Fn_7100A998A8(PropsA998A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A998A8");

// 0x7100A998A8
void Fn_7100A998A8(PropsA998A8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x77FC0A00:
            Fn_7100A99A50(&p->mUnk18, in, scope);
            break;
        case 0x06500A25:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x2EE28864:
            Fn_ReadBool(&p->mUnk43, in, scope);
            break;
        case 0x6D4F3061:
            Fn_ReadBool(&p->mUnk42, in, scope);
            break;
        case 0xB64B54FA:
            Fn_ReadBool(&p->mUnk41, in, scope);
            break;
        case 0x179F5BA5:
            Fn_71003628D0(&p->mUnk3C, in, scope);
            break;
        case 0x1F35F561:
            Fn_ReadBool(&p->mUnk40, in, scope);
            break;
        case 0x3A51E43C:
            Fn_71003628D0(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
