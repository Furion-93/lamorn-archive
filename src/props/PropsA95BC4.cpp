// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100A95CD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A95CD0");
void Fn_7100A95D50(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A95D50");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsA95BC4 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob32 mUnk20;  // 0x20
    Blob1 mUnk40;  // 0x40
};

void Fn_7100A95BC4(PropsA95BC4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A95BC4");

// 0x7100A95BC4
[[gnu::cold]] void Fn_7100A95BC4(PropsA95BC4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2481
        u16 size = in.ReadShort();  // count 2481
        switch (id) {  // count 2481
        case 0x40A87F90:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x1978D8DD:
            Fn_7100A95CD0(&p->mUnk20, in, scope);  // count 1111
            break;  // count 1111
        case 0xF2664490:
            Fn_7100A95D50(&p->mUnk40, in, scope);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
