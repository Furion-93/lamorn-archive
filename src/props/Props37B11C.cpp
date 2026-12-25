// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperties37B400(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties37B400P16Properties37B400R12CInputStream");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};

struct Props37B11C {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob12 mUnk20;  // 0x20
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
};

void ReadProps37B11C(Props37B11C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710037B11C
void ReadProps37B11C(Props37B11C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xAE893172:
            Fn_ReadProperties37B400(&p->mUnk00, in, scope);
            break;
        case 0xFD41DC4B:
            p->mUnk2C = ReadLongHot(in);
            break;
        case 0x45EFF31D:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0xCD774F7A:
            p->mUnk30 = ReadLongHot(in);
            break;
        case 0x282DF928:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
