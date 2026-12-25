// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71011DC7BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DC7BC");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob16 {
    u8 mData[16];
};

struct Props11DC5D0 {
    Blob16 mUnk00;  // 0x00
    Blob8 mUnk10;  // 0x10
    Blob4 mUnk18;  // 0x18
    Blob1 mUnk1C;  // 0x1C
};

void ReadProps11DC5D0(Props11DC5D0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011DC5D0
[[gnu::cold]] void ReadProps11DC5D0(Props11DC5D0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 40496
        u16 size = in.ReadShort();  // count 40496
        switch (id) {  // count 40496
        case 0x138DB2F0:
            Fn_71011DC7BC(&p->mUnk10, in, scope);  // count 9999
            break;  // count 9999
        case 0x522ABD8A:
            Fn_ReadProperty(&p->mUnk18, in, scope);  // count 9998
            break;  // count 9998
        case 0xD4483C7E:
            Fn_ReadProperty(&p->mUnk1C, in, scope);  // count 10000
            break;  // count 10000
        case 0x90A143EF:
            {
                Blob16 tmp;  // count 10000
                Fn_710018F598(&tmp, in);  // count 10000
                p->mUnk00 = tmp;  // count 10000
            }
            break;  // count 10000
        default:
            in.Skip(size);  // count 499
            break;  // count 499
        }
    }
}
