// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadArray7B3BA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B3BA0");
void ReadProps7B3E28(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7B3E28P11Props7B3E28R12CInputStreamRK14LooseDataScope");
void ReadProps80C460(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps80C460P11Props80C460R12CInputStreamRK14LooseDataScope");

struct Props1350AE0 {
    u8 _00[0x8];
    u8 mArray08[0x20];   // 0x08
    u8 mProps28[0x8];    // 0x28
    u8 mProps30[0x48];   // 0x30
    u8 mProps78[0x48];   // 0x78
    u8 mPropsC0[0x48];   // 0xC0
    u8 mProps108[0x48];  // 0x108
    u8 mProps150[0x48];  // 0x150
    u8 mProps198[0x48];  // 0x198
    u8 mProps1E0[0x48];  // 0x1E0
    u8 mProps228[0x1];   // 0x228
};

void ReadProps1350AE0(Props1350AE0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101350AE0");

// 0x7101350AE0
[[gnu::cold]] void ReadProps1350AE0(Props1350AE0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 250
        u16 size = in.ReadShort();  // count 250
        switch (id) {  // count 250
        case 0x9CC5463A:
            ReadArray7B3BA0(&p->mArray08, in, scope);  // count 10000
            break;  // count 10000
        case 0x169084FC:
            ReadProps80C460(&p->mProps28, in, scope);  // count 10000
            break;  // count 10000
        case 0xDACC309A:
            ReadProps7B3E28(&p->mProps30, in, scope);  // count 10000
            break;  // count 10000
        case 0xCED7DDF6:
            ReadProps7B3E28(&p->mProps78, in, scope);  // count 10000
            break;  // count 10000
        case 0xF1311F92:
            ReadProps7B3E28(&p->mPropsC0, in, scope);  // count 10000
            break;  // count 10000
        case 0x8D084E82:
            ReadProps7B3E28(&p->mProps108, in, scope);  // count 10000
            break;  // count 10000
        case 0xE5851BD4:
            ReadProps7B3E28(&p->mProps150, in, scope);  // count 10000
            break;  // count 10000
        case 0x771DC38B:
            ReadProps7B3E28(&p->mProps198, in, scope);  // count 10000
            break;  // count 10000
        case 0xC411F59B:
            ReadProps7B3E28(&p->mProps1E0, in, scope);  // count 10000
            break;  // count 10000
        case 0xDE7810BC:
            ReadProps7B3E28(&p->mProps228, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 2000
            break;  // count 2000
        }
    }
}
