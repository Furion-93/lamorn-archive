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

struct PropsB435EC {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob1 mUnk08;  // 0x08
};

void ReadPropsB435EC(PropsB435EC* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B435EC
void ReadPropsB435EC(PropsB435EC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 134
        u16 size = in.ReadShort();  // count 134
        switch (id) {  // count 134
        case 0x02BE8762:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0xD9EBB1F8:
            Fn_ReadProperty(&p->mUnk00, in, scope);  // count 10
            break;  // count 10
        case 0x2D128A17:
            Fn_ReadProperty(&p->mUnk04, in, scope);  // count 16
            break;  // count 16
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
