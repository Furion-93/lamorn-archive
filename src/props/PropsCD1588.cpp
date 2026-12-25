// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob264 {
    u8 mData[264];
};

struct PropsCD1588 {
    Blob264 mUnk00;  // 0x00
    Blob1 mUnk108;  // 0x108
};

void Fn_7100CD1588(PropsCD1588* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CD1588");

// 0x7100CD1588
[[gnu::cold]] void Fn_7100CD1588(PropsCD1588* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x95D86956:
            Fn_710034D318(&p->mUnk00, in, *(void* const*)&scope);  // count 10000
            break;  // count 10000
        case 0x24495076:
            Fn_ReadProperties450F94(&p->mUnk108, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
