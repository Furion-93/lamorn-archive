// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProps34A530(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps34A530P11Props34A530R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};

struct PropsC579D4 {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob1 mUnk10;  // 0x10
};

void ReadPropsC579D4(PropsC579D4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C579D4
void ReadPropsC579D4(PropsC579D4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xC01D6C51:
            Fn_ReadProps34A530(&p->mUnk08, in, scope);
            break;
        case 0x57FA81DF:
            Fn_ReadProps34A530(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
