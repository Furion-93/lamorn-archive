// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsA4185C {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob4 mUnk1C;  // 0x1C
    Blob1 mUnk20;  // 0x20
};

void Fn_7100A4185C(PropsA4185C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4185C");

// 0x7100A4185C
void Fn_7100A4185C(PropsA4185C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x7B2DDB92:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x12552E6C:
            Fn_ReadBool(&p->mUnk20, in, scope);  // cold
            break;  // cold
        case 0x9639AA3E:
            Fn_ReadProperty(&p->mUnk1C, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
