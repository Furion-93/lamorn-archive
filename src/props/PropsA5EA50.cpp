// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100A5EB30(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A5EB30");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsA5EA50 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob1 mUnk20;  // 0x20
};

void Fn_7100A5EA50(PropsA5EA50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A5EA50");

// 0x7100A5EA50
[[gnu::cold]] void Fn_7100A5EA50(PropsA5EA50* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x5C14891D:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xFDDD8D35:
            Fn_7100A5EB30(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
