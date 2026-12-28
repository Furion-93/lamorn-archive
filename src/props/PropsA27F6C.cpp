// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps4B0F58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0F58");

struct PropsA27F6C {
    u8 _00[0x8];
    u8 mProps08[0x30];  // 0x08
    f32 mUnk38;         // 0x38
    f32 mUnk3C;         // 0x3C
    f32 mUnk40;         // 0x40
};

void ReadPropsA27F6C(PropsA27F6C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A27F6C");

// 0x7100A27F6C
[[gnu::cold]] void ReadPropsA27F6C(PropsA27F6C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5FC255C3:
            ReadProps4B0F58(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x8BA030A1:
            ReadFloat(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0xC94CE3FA:
            ReadFloat(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0x665B67B4:
            ReadFloat(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
