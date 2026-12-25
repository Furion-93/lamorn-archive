// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob16 {
    f32 mX, mY, mZ, mW;
    void CopyFrom(const Blob16& o) {
        f32 x = o.mX, y = o.mY, z = o.mZ, w = o.mW;
        mX = x;
        mY = y;
        mZ = z;
        mW = w;
    }
};

struct Props5FA328 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
};

void Fn_71005FA328(Props5FA328* p, CInputStream& in) __asm__("Fn_71005FA328");

// 0x71005FA328
void Fn_71005FA328(Props5FA328* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8930FDD5:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk08.CopyFrom(tmp);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
