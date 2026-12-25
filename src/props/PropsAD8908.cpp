// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");

struct Blob1 {
    u8 mData[1];
};

struct PropsAD8908 {
    Blob1 mUnk00;  // 0x00
};

void ReadPropsAD8908(PropsAD8908* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AD8908
void ReadPropsAD8908(PropsAD8908* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCB40BDC2:
            Fn_71003628D0(&p->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
