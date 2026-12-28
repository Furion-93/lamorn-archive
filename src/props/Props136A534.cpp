// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");
void ReadArray136A690(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710136A690");
void ReadArray136A700(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710136A700");
u32 Fn_710136B210(CInputStream& in) __asm__("Fn_710136B210");

struct Props136A534 {
    u8 _00[0x8];
    u8 mArray08[0x20];       // 0x08
    StreamString mString28;  // 0x28
    u8 mArray40[0x20];       // 0x40
    u8 mUnk60[0x20];         // 0x60
    u32 mUnk80;              // 0x80
};

void ReadProps136A534(Props136A534* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710136A534");

// 0x710136A534
[[gnu::cold]] void ReadProps136A534(Props136A534* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xEFA79BF9:
            ReadArray136A690(&p->mArray08, in, scope);  // count 10000
            break;  // count 10000
        case 0x55AEE4B9:
            ReadString(&p->mString28, in, scope);  // count 10000
            break;  // count 10000
        case 0x5FED5168:
            ReadArray136A700(&p->mArray40, in, scope);  // count 10000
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
