// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71004273EC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004273EC");
void Fn_71005BC5B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BC5B4");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob104 {
    u8 mData[104];
};
struct Blob432 {
    u8 mData[432];
};

struct PropsA1142C {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob104 mUnk20;  // 0x20
    Blob432 mUnk88;  // 0x88
    Blob1 mUnk238;  // 0x238
};

void Fn_7100A1142C(PropsA1142C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A1142C");

// 0x7100A1142C
[[gnu::cold]] void Fn_7100A1142C(PropsA1142C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF3DA116D:
            Fn_71005BC5B4(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x08124608:
            Fn_71004273EC(&p->mUnk88, in, scope);  // count 10000
            break;  // count 10000
        case 0x910CAD8C:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // cold
            break;  // cold
        case 0x792505AA:
            Fn_71003628D0(&p->mUnk238, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
