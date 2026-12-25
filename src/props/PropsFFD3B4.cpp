// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsA18648(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsA18648P11PropsA18648R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};

struct PropsFFD3B4 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob1 mUnk1C;  // 0x1C
    Blob1 mUnk1D;  // 0x1D
};

void Fn_7100FFD3B4(PropsFFD3B4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FFD3B4");

// 0x7100FFD3B4
[[gnu::cold]] void Fn_7100FFD3B4(PropsFFD3B4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xBA05D269:
            Fn_ReadPropsA18648(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xB4E85B62:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        case 0xAA1447F8:
            Fn_ReadProperty(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x8D36AF8B:
            Fn_ReadBool(&p->mUnk1C, in, scope);  // count 10000
            break;  // count 10000
        case 0xC7B1A312:
            Fn_ReadBool(&p->mUnk1D, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
