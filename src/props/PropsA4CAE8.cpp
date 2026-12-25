// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsA4CAE8 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob20 mUnk20;  // 0x20
    Blob20 mUnk34;  // 0x34
};

void Fn_7100A4CAE8(PropsA4CAE8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4CAE8");

// 0x7100A4CAE8
[[gnu::cold]] void Fn_7100A4CAE8(PropsA4CAE8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2010
        u16 size = in.ReadShort();  // count 2010
        switch (id) {  // count 2010
        case 0xFE99757F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x2D41B86E:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        case 0xB3FBAD09:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
