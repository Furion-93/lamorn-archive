// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71006CB1F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006CB1F0");

struct Blob1 {
    u8 mData[1];
};

struct Props6CB150 {
    Blob1 mUnk00;  // 0x00
};

void ReadProps6CB150(Props6CB150* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006CB150
void ReadProps6CB150(Props6CB150* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5B734ED0:
            Fn_71006CB1F0(&p->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
