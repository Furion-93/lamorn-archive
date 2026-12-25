// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100A15850(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A15850");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsA1570C {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob1 mUnk38;  // 0x38
};

void Fn_7100A1570C(PropsA1570C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A1570C");

// 0x7100A1570C
[[gnu::cold]] void Fn_7100A1570C(PropsA1570C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 16
        u16 size = in.ReadShort();  // count 16
        switch (id) {  // count 16
        case 0xBC800C8F:
            Fn_7100A15850(&p->mUnk08, in, scope);  // count 2000
            break;  // count 2000
        case 0x49BF7869:
            Fn_ReadProperty(&p->mUnk28, in, scope);  // count 2000
            break;  // count 2000
        case 0xD45D07B2:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 8
            break;  // count 8
        case 0x800793FF:
            Fn_ReadProperty(&p->mUnk34, in, scope);  // count 16
            break;  // count 16
        case 0x75BEF606:
            Fn_ReadProperty(&p->mUnk2C, in, scope);  // count 16
            break;  // count 16
        case 0x763A0531:
            Fn_ReadProperty(&p->mUnk30, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
