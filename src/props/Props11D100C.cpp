// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props11D100C {
    Blob48 mUnk00;  // 0x00
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob1 mUnk38;  // 0x38
};

void ReadProps11D100C(Props11D100C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D100C
[[gnu::cold]] void ReadProps11D100C(Props11D100C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x18F8DCA4:
            Fn_71001E2C20(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x1DA41356:
            Fn_ReadProperty(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x642F467D:
            Fn_ReadProperty(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        case 0xC5BDE144:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
