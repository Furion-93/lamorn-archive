// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperties4BBB84(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties4BBB84P16Properties4BBB84R12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props778E30 {
    Blob1 mUnk00;  // 0x00
};

void ReadProps778E30(Props778E30* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100778E30
void ReadProps778E30(Props778E30* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA98DD5CA:
            Fn_ReadProperties4BBB84(&p->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
