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

struct PropsAD8E08 {
    Blob4 mUnk00;  // 0x00
    Blob1 mUnk04;  // 0x04
};

void ReadPropsAD8E08(PropsAD8E08* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AD8E08
void ReadPropsAD8E08(PropsAD8E08* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1001
        u16 size = in.ReadShort();  // count 1001
        switch (id) {  // count 1001
        case 0xDE878FDD:
            Fn_ReadProperty(&p->mUnk00, in, scope);  // count 100
            break;  // count 100
        case 0xDB30D17F:
            Fn_ReadProperty(&p->mUnk04, in, scope);  // count 900
            break;  // count 900
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
