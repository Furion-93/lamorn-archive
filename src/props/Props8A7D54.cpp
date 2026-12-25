// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710087A3A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A3A0");
void Fn_710087A570(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710087A570");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct Props8A7D54 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob16 mUnk28;  // 0x28
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob1 mUnk40;  // 0x40
};

void Fn_71008A7D54(Props8A7D54* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A7D54");

// 0x71008A7D54
[[gnu::cold]] void Fn_71008A7D54(Props8A7D54* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xE37FF9D5:
            Fn_710087A3A0(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x7E3FBDDD:
            Fn_710087A570(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x178E0D06:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x596C5022:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0xD02AFDD7:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 8000
            break;  // count 8000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
