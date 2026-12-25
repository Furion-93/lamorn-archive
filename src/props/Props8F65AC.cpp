// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_71008F6670(CInputStream& in) __asm__("Fn_71008F6670");

struct Blob48 {
    u8 mData[48];
};

struct Props8F65AC {
    Blob48 mUnk00;  // 0x00
    u32 mUnk30;  // 0x30
};

void ReadProps8F65AC(Props8F65AC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008F65AC
[[gnu::cold]] void ReadProps8F65AC(Props8F65AC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x37349DEB:
            Fn_71001E2C20(&p->mUnk00, in, scope);
            break;
        case 0x335A43B5:
            p->mUnk30 = Fn_71008F6670(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
