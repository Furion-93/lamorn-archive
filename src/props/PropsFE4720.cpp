// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_71010327E0(CInputStream& in) __asm__("Fn_71010327E0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum46F4E0(CInputStream& in) __asm__("_Z14ReadEnum46F4E0R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsFE4720 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob1 mUnk18;  // 0x18
    Blob1 mUnk19;  // 0x19
    Blob1 mUnk1A;  // 0x1A
    Blob1 mUnk1B;  // 0x1B
};

void Fn_7100FE4720(PropsFE4720* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE4720");

// 0x7100FE4720
[[gnu::cold]] void Fn_7100FE4720(PropsFE4720* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x8C067AE9:
            Fn_71003628D0(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0x33778CFA:
            Fn_71003628D0(&p->mUnk14, in, scope);  // count 1000
            break;  // count 1000
        case 0xDC096705:
            p->mUnk0C = Fn_ReadEnum46F4E0(in);  // count 1000
            break;  // count 1000
        case 0x661D76AF:
            Fn_ReadBool(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0x046279A7:
            Fn_ReadBool(&p->mUnk19, in, scope);  // count 1000
            break;  // count 1000
        case 0x152B8845:
            Fn_ReadBool(&p->mUnk1A, in, scope);  // count 1000
            break;  // count 1000
        case 0xFA45FD16:
            p->mUnk08 = Fn_71010327E0(in);  // count 1000
            break;  // count 1000
        case 0x6391AC8A:
            Fn_ReadBool(&p->mUnk1B, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
