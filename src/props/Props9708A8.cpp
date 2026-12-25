// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    f32 mX, mY, mZ;
    void CopyFrom(const Blob12& o) {
        mX = o.mX;
        mY = o.mY;
        mZ = o.mZ;
    }
};

struct Props9708A8 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob12 mUnk14;  // 0x14
    Blob4 mUnk20;  // 0x20
    Blob1 mUnk24;  // 0x24
};

void Fn_71009708A8(Props9708A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009708A8");

// 0x71009708A8
[[gnu::cold]] void Fn_71009708A8(Props9708A8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xD941E078:
            Fn_71003628D0(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        case 0x37739329:
            Fn_ReadProperty(&p->mUnk24, in, scope);  // count 1000
            break;  // count 1000
        case 0x3551370B:
            {
                Blob12 tmp;  // count 1000
                Fn_ReadVector3(&tmp, in);  // count 1000
                p->mUnk08.CopyFrom(tmp);  // count 1000
            }
            break;  // count 1000
        case 0x6E573F62:
            {
                Blob12 tmp;  // count 1
                Fn_ReadVector3(&tmp, in);  // count 1
                p->mUnk14.CopyFrom(tmp);  // count 1
            }
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
