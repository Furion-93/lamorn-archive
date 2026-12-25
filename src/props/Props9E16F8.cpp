// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_71009E17E0(CInputStream& in) __asm__("Fn_71009E17E0");
void Fn_71009E1820(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009E1820");
void Fn_71009E19D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009E19D0");

struct Blob16 {
    u8 mData[16];
};

struct Props9E16F8 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    u32 mUnk28;  // 0x28
};

void Fn_71009E16F8(Props9E16F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009E16F8");

// 0x71009E16F8
void Fn_71009E16F8(Props9E16F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 16
        u16 size = in.ReadShort();  // count 16
        switch (id) {  // count 16
        case 0xB839EEB4:
            Fn_71009E1820(&p->mUnk08, in, scope);  // count 1
            break;  // count 1
        case 0x240593E5:
            p->mUnk28 = Fn_71009E17E0(in);  // count 333
            break;  // count 333
        case 0x2FA35EA5:
            Fn_71009E19D0(&p->mUnk18, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
