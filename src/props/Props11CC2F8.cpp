// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71011CC510(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CC510");
u32 Fn_71011CCA10(CInputStream& in) __asm__("Fn_71011CCA10");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum46F4E0(CInputStream& in) __asm__("_Z14ReadEnum46F4E0R12CInputStream");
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

struct Props11CC2F8 {
    Blob32 mUnk00;  // 0x00
    u32 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    u32 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob1 mUnk38;  // 0x38
    Blob1 mUnk39;  // 0x39
    Blob1 mUnk3A;  // 0x3A
};

void Fn_71011CC2F8(Props11CC2F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CC2F8");

// 0x71011CC2F8
[[gnu::cold]] void Fn_71011CC2F8(Props11CC2F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x34D7D770:
            Fn_71011CC510(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x2CE8D1E0:
            Fn_71003628D0(&p->mUnk24, in, scope);  // count 10000
            break;  // count 10000
        case 0x41ADDED9:
            Fn_ReadProperty(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        case 0x2B9E638E:
            Fn_71003628D0(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x5192CA68:
            Fn_71003628D0(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        case 0x1BAD5522:
            Fn_ReadBool(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x828C21A4:
            p->mUnk28 = Fn_ReadEnum46F4E0(in);  // count 10000
            break;  // count 10000
        case 0x8E15BEEE:
            Fn_ReadBool(&p->mUnk39, in, scope);  // count 10000
            break;  // count 10000
        case 0x9B0424DE:
            p->mUnk20 = Fn_71011CCA10(in);  // count 10000
            break;  // count 10000
        case 0xEBB5E400:
            Fn_ReadBool(&p->mUnk3A, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 2000
            break;  // count 2000
        }
    }
}
