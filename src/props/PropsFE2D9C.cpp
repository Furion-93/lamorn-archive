// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsFE2D9C {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_7100FE2D9C(PropsFE2D9C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE2D9C");

// 0x7100FE2D9C
void Fn_7100FE2D9C(PropsFE2D9C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xBB9141E6:
            Fn_71003628D0(&p->mUnk08, in, scope);
            break;
        case 0xDC28EE9C:
            Fn_71003628D0(&p->mUnk10, in, scope);
            break;
        case 0x07E0A713:
            Fn_71003628D0(&p->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
