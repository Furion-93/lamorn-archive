// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100FE3560(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE3560");
void Fn_7100FE5550(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE5550");
u32 Fn_71010328A0(CInputStream& in) __asm__("Fn_71010328A0");
u32 Fn_7101032B00(CInputStream& in) __asm__("Fn_7101032B00");

struct PropsFE53D4 {
    u8 _00[0x8];
    u8 mUnk08[0x20];  // 0x08
    u8 mUnk28[0x20];  // 0x28
    u32 mUnk48;       // 0x48
    u32 mUnk4C;       // 0x4C
    bool mUnk50;      // 0x50
    bool mUnk51;      // 0x51
};

void ReadPropsFE53D4(PropsFE53D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE53D4");

// 0x7100FE53D4
[[gnu::cold]] void ReadPropsFE53D4(PropsFE53D4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xDCF441BC:
            Fn_7100FE3560(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x6061C510:
            Fn_7100FE5550(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x90600B59:
            p->mUnk48 = Fn_71010328A0(in);  // count 10000
            break;  // count 10000
        case 0xBDE3A9C0:
            ReadBool(&p->mUnk50, in, scope);  // count 10000
            break;  // count 10000
        case 0x12AB32D3:
            p->mUnk4C = Fn_7101032B00(in);  // count 10000
            break;  // count 10000
        case 0x7E94B5B9:
            ReadBool(&p->mUnk51, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
