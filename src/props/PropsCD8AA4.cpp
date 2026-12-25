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

struct PropsCD8AA4 {
    Blob4 mUnk00;  // 0x00
    Blob1 mUnk04;  // 0x04
};

void ReadPropsCD8AA4(PropsCD8AA4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CD8AA4
void ReadPropsCD8AA4(PropsCD8AA4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xA36BE949:
            Fn_ReadProperty(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0xC9A50AAC:
            Fn_ReadProperty(&p->mUnk04, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
