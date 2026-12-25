// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_71007F2110(CInputStream& in) __asm__("Fn_71007F2110");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob12 {
    u8 mData[12];
};
struct Blob48 {
    u8 mData[48];
};

struct Props10FB66C {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob48 mUnk18;  // 0x18
    u32 mUnk48;  // 0x48
};

void Fn_71010FB66C(Props10FB66C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010FB66C");

// 0x71010FB66C
void Fn_71010FB66C(Props10FB66C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3D72DDC8:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x3FF11500:
            Fn_71001E2C20(&p->mUnk18, in, scope);
            break;
        case 0xFBC980C8:
            p->mUnk48 = Fn_71007F2110(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
