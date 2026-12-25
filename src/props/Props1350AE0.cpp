// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007B3BA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B3BA0");
void Fn_ReadProps7B3E28(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7B3E28P11Props7B3E28R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps80C460(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps80C460P11Props80C460R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob72 {
    u8 mData[72];
};

struct Props1350AE0 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob8 mUnk28;  // 0x28
    Blob72 mUnk30;  // 0x30
    Blob72 mUnk78;  // 0x78
    Blob72 mUnkC0;  // 0xC0
    Blob72 mUnk108;  // 0x108
    Blob72 mUnk150;  // 0x150
    Blob72 mUnk198;  // 0x198
    Blob72 mUnk1E0;  // 0x1E0
    Blob1 mUnk228;  // 0x228
};

void Fn_7101350AE0(Props1350AE0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101350AE0");

// 0x7101350AE0
[[gnu::cold]] void Fn_7101350AE0(Props1350AE0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 250
        u16 size = in.ReadShort();  // count 250
        switch (id) {  // count 250
        case 0x9CC5463A:
            Fn_71007B3BA0(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x169084FC:
            Fn_ReadProps80C460(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0xDACC309A:
            Fn_ReadProps7B3E28(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0xCED7DDF6:
            Fn_ReadProps7B3E28(&p->mUnk78, in, scope);  // count 10000
            break;  // count 10000
        case 0xF1311F92:
            Fn_ReadProps7B3E28(&p->mUnkC0, in, scope);  // count 10000
            break;  // count 10000
        case 0x8D084E82:
            Fn_ReadProps7B3E28(&p->mUnk108, in, scope);  // count 10000
            break;  // count 10000
        case 0xE5851BD4:
            Fn_ReadProps7B3E28(&p->mUnk150, in, scope);  // count 10000
            break;  // count 10000
        case 0x771DC38B:
            Fn_ReadProps7B3E28(&p->mUnk198, in, scope);  // count 10000
            break;  // count 10000
        case 0xC411F59B:
            Fn_ReadProps7B3E28(&p->mUnk1E0, in, scope);  // count 10000
            break;  // count 10000
        case 0xDE7810BC:
            Fn_ReadProps7B3E28(&p->mUnk228, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 2000
            break;  // count 2000
        }
    }
}
