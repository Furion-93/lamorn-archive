// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71010EB1C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EB1C0");
void Fn_71010EDCE0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EDCE0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};

struct Props10EDB4C {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob16 mUnk20;  // 0x20
    Blob16 mUnk30;  // 0x30
    Blob16 mUnk40;  // 0x40
    Blob4 mUnk50;  // 0x50
    Blob1 mUnk54;  // 0x54
};

void Fn_71010EDB4C(Props10EDB4C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EDB4C");

// 0x71010EDB4C
[[gnu::cold]] void Fn_71010EDB4C(Props10EDB4C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA4B8B48C:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xBF2B235F:
            Fn_71010EDCE0(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x8E66985D:
            Fn_71010EB1C0(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0xF9D778AB:
            Fn_71010EB1C0(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0x55F947CB:
            Fn_71003628D0(&p->mUnk50, in, scope);  // count 10000
            break;  // count 10000
        case 0xE2A71C76:
            Fn_ReadBool(&p->mUnk54, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
