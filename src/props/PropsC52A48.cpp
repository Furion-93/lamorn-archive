// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100564C40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100564C40");

struct Blob1 {
    u8 mData[1];
};

struct PropsC52A48 {
    u8 mPadUnk00[0x8];
    Blob1 mUnk08;  // 0x08
};

void ReadPropsC52A48(PropsC52A48* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C52A48
void ReadPropsC52A48(PropsC52A48* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x7D2C6888:
            Fn_7100564C40(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
