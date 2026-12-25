// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100A0ED20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A0ED20");
void Fn_7100A0EDA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A0EDA0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsA0EB80 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob24 mUnk20;  // 0x20
    Blob20 mUnk38;  // 0x38
    Blob20 mUnk4C;  // 0x4C
    Blob32 mUnk60;  // 0x60
    Blob1 mUnk80;  // 0x80
};

void Fn_7100A0EB80(PropsA0EB80* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A0EB80");

// 0x7100A0EB80
[[gnu::cold]] void Fn_7100A0EB80(PropsA0EB80* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x1F80BAB5:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // cold
            break;  // cold
        case 0x82F605A4:
            {
                Blob20 tmp;  // count 4000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 4000
                p->mUnk38 = tmp;  // count 4000
            }
            break;  // count 4000
        case 0xABD3EFA0:
            {
                Blob20 tmp;  // count 4000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 4000
                p->mUnk4C = tmp;  // count 4000
            }
            break;  // count 4000
        case 0xBEBD0F20:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);  // cold
            break;  // cold
        case 0xD285E422:
            Fn_7100A0ED20(&p->mUnk60, in, scope);  // count 4000
            break;  // count 4000
        case 0x8EBDEA45:
            Fn_7100A0EDA0(&p->mUnk80, in, scope);  // count 4000
            break;  // count 4000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
