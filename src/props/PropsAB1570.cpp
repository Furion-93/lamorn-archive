// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsAB1570 {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob1 mUnk08;  // 0x08
};

void ReadPropsAB1570(PropsAB1570* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AB1570
void ReadPropsAB1570(PropsAB1570* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x42D77D2D:
            Fn_ReadProperty(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x7E0B2997:
            Fn_ReadProperty(&p->mUnk04, in, scope);  // count 10000
            break;  // count 10000
        case 0xA848F54B:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
