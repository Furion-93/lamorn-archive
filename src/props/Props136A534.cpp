// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");
void Fn_710136A690(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710136A690");
void Fn_710136A700(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710136A700");
u32 Fn_710136B210(CInputStream& in) __asm__("Fn_710136B210");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};

struct Props136A534 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob24 mUnk28;  // 0x28
    Blob32 mUnk40;  // 0x40
    Blob32 mUnk60;  // 0x60
    u32 mUnk80;  // 0x80
};

void Fn_710136A534(Props136A534* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710136A534");

// 0x710136A534
[[gnu::cold]] void Fn_710136A534(Props136A534* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xEFA79BF9:
            Fn_710136A690(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x55AEE4B9:
            Fn_ReadStringRefInto3E4060(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x5FED5168:
            Fn_710136A700(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0x67FA54C8:
            Fn_7100825110(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        case 0x6CC5973A:
            p->mUnk80 = Fn_710136B210(in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
