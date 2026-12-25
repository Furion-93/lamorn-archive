// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100AFA650(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AFA650");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsAFA58C {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob1 mUnk28;  // 0x28
};

void Fn_7100AFA58C(PropsAFA58C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AFA58C");

// 0x7100AFA58C
[[gnu::cold]] void Fn_7100AFA58C(PropsAFA58C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x497E6A6B:
            Fn_7100AFA650(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x0D150869:
            Fn_ReadProperty(&p->mUnk28, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
