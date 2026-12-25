// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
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

struct Props11363E0 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob4 mUnk14;  // 0x14
    Blob1 mUnk18;  // 0x18
};

void Fn_71011363E0(Props11363E0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011363E0");

// 0x71011363E0
void Fn_71011363E0(Props11363E0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8F6E2B89:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xB74338C0:
            Fn_ReadProperty(&p->mUnk18, in, scope);
            break;
        case 0xBD6FB0E2:
            Fn_ReadProperty(&p->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
