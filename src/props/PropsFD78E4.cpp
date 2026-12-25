// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100FD79C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FD79C0");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob12 {
    f32 mX, mY, mZ;
    void CopyFrom(const Blob12& o) {
        mX = o.mX;
        mY = o.mY;
        mZ = o.mZ;
    }
};
struct Blob32 {
    u8 mData[32];
};

struct PropsFD78E4 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob12 mUnk28;  // 0x28
};

void Fn_7100FD78E4(PropsFD78E4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FD78E4");

// 0x7100FD78E4
[[gnu::cold]] void Fn_7100FD78E4(PropsFD78E4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xDD66CDE2:
            Fn_7100FD79C0(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xB702E6B3:
            {
                Blob12 tmp;  // count 10000
                Fn_ReadVector3(&tmp, in);  // count 10000
                p->mUnk28.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
