// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsA4CC04 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
};

void Fn_7100A4CC04(PropsA4CC04* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4CC04");

// 0x7100A4CC04
[[gnu::cold]] void Fn_7100A4CC04(PropsA4CC04* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4F33E476:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0xA7F9FA94:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // cold
            break;  // cold
        case 0xB0A73428:
            {
                Blob4 tmp;  // count 10000
                Fn_ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk08 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xB2E04E3D:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
