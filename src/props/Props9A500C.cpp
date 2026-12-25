// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob264 {
    u8 mData[264];
};

struct Props9A500C {
    u8 mPadUnk00[0x8];
    Blob264 mUnk08;  // 0x08
    Blob4 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
    Blob1 mUnk118;  // 0x118
};

void Fn_71009A500C(Props9A500C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009A500C");

// 0x71009A500C
[[gnu::cold]] void Fn_71009A500C(Props9A500C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xFB78A8F7:
            Fn_710034D318(&p->mUnk08, in, *(void* const*)&scope);  // count 1111
            break;  // count 1111
        case 0x1A8BBD8D:
            Fn_71003628D0(&p->mUnk110, in, scope);
            break;
        case 0x1A708E16:
            p->mUnk114 = Fn_ReadEnum5D5A50(in);
            break;
        case 0xA023B5C7:
            Fn_ReadBool(&p->mUnk118, in, scope);  // count 123
            break;  // count 123
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
