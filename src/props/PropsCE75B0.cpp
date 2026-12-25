// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob20 {
    u8 mData[20];
};

struct PropsCE75B0 {
    Blob20 mUnk00;  // 0x00
    Blob20 mUnk14;  // 0x14
};

void Fn_7100CE75B0(PropsCE75B0* p, CInputStream& in) __asm__("Fn_7100CE75B0");

// 0x7100CE75B0
[[gnu::cold]] void Fn_7100CE75B0(PropsCE75B0* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x3E24F974:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xB154CB9B:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk14 = tmp;  // count 10000
            }
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
