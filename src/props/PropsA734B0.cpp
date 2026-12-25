// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710094500C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710094500C");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob208 {
    u8 mData[208];
};

struct PropsA734B0 {
    u8 mPadUnk00[0x8];
    Blob208 mUnk08;  // 0x08
    Blob208 mUnkD8;  // 0xD8
    Blob20 mUnk1A8;  // 0x1A8
    Blob20 mUnk1BC;  // 0x1BC
    Blob1 mUnk1D0;  // 0x1D0
};

void Fn_7100A734B0(PropsA734B0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A734B0");

// 0x7100A734B0
[[gnu::cold]] void Fn_7100A734B0(PropsA734B0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xB66BC59A:
            Fn_710094500C(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x10B52A22:
            Fn_710094500C(&p->mUnkD8, in, scope);  // count 10000
            break;  // count 10000
        case 0xC7A340D8:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk1A8 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x95D90749:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk1BC = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xDE4EA1E7:
            Fn_ReadProperty(&p->mUnk1D0, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
