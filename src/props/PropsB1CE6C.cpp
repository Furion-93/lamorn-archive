// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007C4010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C4010");
u32 Fn_ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct Blob16 {
    u8 mData[16];
};

struct PropsB1CE6C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    u32 mUnk28;  // 0x28
};

void Fn_7100B1CE6C(PropsB1CE6C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B1CE6C");

// 0x7100B1CE6C
[[gnu::cold]] void Fn_7100B1CE6C(PropsB1CE6C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xFD3615D3:
            Fn_71007C4010(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xB8699C41:
            p->mUnk28 = Fn_ReadEnum5D5A50(in);  // count 1000
            break;  // count 1000
        case 0x1A65FB38:
            Fn_71007C4010(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
