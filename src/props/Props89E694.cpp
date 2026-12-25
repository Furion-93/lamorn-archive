// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_710089E7C0(CInputStream& in) __asm__("Fn_710089E7C0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props89E694 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
    Blob1 mUnk15;  // 0x15
};

void Fn_710089E694(Props89E694* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710089E694");

// 0x710089E694
void Fn_710089E694(Props89E694* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1960
        u16 size = in.ReadShort();  // count 1960
        switch (id) {  // count 1960
        case 0xE92599FD:
            Fn_ReadBool(&p->mUnk14, in, scope);  // count 30
            break;  // count 30
        case 0x10B6218D:
            Fn_ReadBool(&p->mUnk15, in, scope);
            break;
        case 0x9900BC6F:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 30
            break;  // count 30
        case 0x48A5ED5A:
            p->mUnk08 = Fn_710089E7C0(in);  // count 900
            break;  // count 900
        case 0xEE8C8DD4:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
