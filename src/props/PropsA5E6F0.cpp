// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsA5E6F0 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob20 mUnk68;  // 0x68
    u8 mPadUnk7C[0x4];
    Blob1 mUnk80;  // 0x80
};

void Fn_7100A5E6F0(PropsA5E6F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A5E6F0");

// 0x7100A5E6F0
[[gnu::cold]] void Fn_7100A5E6F0(PropsA5E6F0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4536EA6F:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xB37673AF:
            Fn_71001E2C20(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x155ECD2F:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk68 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x06A6DEEE:
            Fn_71005BA474(&p->mUnk80, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
