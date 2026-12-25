// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71010EB1C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EB1C0");
void Fn_71010EEF00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EEF00");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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

struct Props10EFFD4 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob16 mUnk20;  // 0x20
    Blob16 mUnk30;  // 0x30
    Blob1 mUnk40;  // 0x40
};

void Fn_71010EFFD4(Props10EFFD4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EFFD4");

// 0x71010EFFD4
[[gnu::cold]] void Fn_71010EFFD4(Props10EFFD4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4B98A408:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x09B04435:
            Fn_71010EEF00(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x6F2B88FF:
            Fn_71010EB1C0(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x1923B286:
            Fn_ReadBool(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
