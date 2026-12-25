// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadPropsA52354(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsA52354P11PropsA52354R12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct PropsA522C0 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void Fn_7100A522C0(PropsA522C0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A522C0");

// 0x7100A522C0
void Fn_7100A522C0(PropsA522C0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB0B627F1:
            Fn_ReadPropsA52354(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
