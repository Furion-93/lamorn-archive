// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsA507C4 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob1 mUnk30;  // 0x30
};

void Fn_7100A507C4(PropsA507C4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A507C4");

// 0x7100A507C4
[[gnu::cold]] void Fn_7100A507C4(PropsA507C4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x8C08EEE1:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xF0606777:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk1C = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xAA02C810:
            Fn_71005BA474(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
