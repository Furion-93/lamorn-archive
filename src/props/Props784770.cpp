// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71005BC5B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BC5B4");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob104 {
    u8 mData[104];
};

struct Props784770 {
    u8 mPadUnk00[0x8];
    Blob104 mUnk08;  // 0x08
    Blob4 mUnk70;  // 0x70
    Blob1 mUnk74;  // 0x74
};

void Fn_7100784770(Props784770* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100784770");

// 0x7100784770
void Fn_7100784770(Props784770* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0x40D2C2E0:
            Fn_71005BC5B4(&p->mUnk08, in, scope);
            break;
        case 0x689DFCC2:
            Fn_71003628D0(&p->mUnk70, in, scope);  // count 100
            break;  // count 100
        case 0x5920B222:
            Fn_ReadBool(&p->mUnk74, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
