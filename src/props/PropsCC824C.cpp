// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob16 {
    u8 mData[16];
};

struct PropsCC824C {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob16 mUnk20;  // 0x20
    Blob16 mUnk30;  // 0x30
    Blob16 mUnk40;  // 0x40
    Blob16 mUnk50;  // 0x50
    Blob16 mUnk60;  // 0x60
    Blob16 mUnk70;  // 0x70
};

void ReadPropsCC824C(PropsCC824C* p, CInputStream& in);

// 0x7100CC824C
[[gnu::cold]] void ReadPropsCC824C(PropsCC824C* p, CInputStream& in) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3300C200:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk60 = tmp;
            }
            break;
        case 0xBE79E677:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk50 = tmp;
            }
            break;
        case 0x4B53B471:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk70 = tmp;
            }
            break;
        case 0x1E8F9A56:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x2DC1DE46:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x9B756C2B:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x3B12C1A5:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0xF51332AE:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
