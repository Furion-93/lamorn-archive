// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadProps599F00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps599F00P11Props599F00R12CInputStream");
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

struct Props106ED78 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob12 mUnk1C;  // 0x1C
    Blob1 mUnk28;  // 0x28
};

void Fn_710106ED78(Props106ED78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710106ED78");

// 0x710106ED78
void Fn_710106ED78(Props106ED78* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x40157059:
            Fn_ReadProps599F00(&p->mUnk08, in, scope);
            break;
        case 0x4D401DF4:
            Fn_71005BA474(&p->mUnk28, in, scope);
            break;
        case 0x25667CDA:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
