// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
u32 Fn_71011CEDB0(CInputStream& in) __asm__("Fn_71011CEDB0");
void Fn_71011CEE7C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CEE7C");
void Fn_ReadProps11CF280(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z16ReadProps11CF280P12Props11CF280R12CInputStreamRK14LooseDataScope");

struct Blob16 {
    u8 mData[16];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob144 {
    u8 mData[144];
};

struct Props11CEBA0 {
    Blob16 mUnk00;  // 0x00
    Blob48 mUnk10;  // 0x10
    Blob144 mUnk40;  // 0x40
    u32 mUnkD0;  // 0xD0
};

void ReadProps11CEBA0(Props11CEBA0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011CEBA0
[[gnu::cold]] void ReadProps11CEBA0(Props11CEBA0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA6D4EA3F:
            p->mUnkD0 = Fn_71011CEDB0(in);  // count 10000
            break;  // count 10000
        case 0x46D5DA72:
            {
                Blob16 tmp;  // count 10000
                Fn_710018F598(&tmp, in);  // count 10000
                p->mUnk00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x8391002A:
            Fn_ReadProps11CF280(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0xC41E1A9A:
            Fn_71011CEE7C(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
