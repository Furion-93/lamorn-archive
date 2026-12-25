// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71010EB1C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EB1C0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};

struct Props10F7A0C {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob16 mUnk38;  // 0x38
    Blob24 mUnk48;  // 0x48
    Blob1 mUnk60;  // 0x60
};

void Fn_71010F7A0C(Props10F7A0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010F7A0C");

// 0x71010F7A0C
[[gnu::cold]] void Fn_71010F7A0C(Props10F7A0C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x2DE58A3E:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x370AB334:
            Fn_71010EB1C0(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x2ACAC9D0:
            Fn_ReadStringRefInto3E4060(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0x393EEA9F:
            Fn_ReadProperty(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
