// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004273EC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004273EC");
void Fn_71005BC5B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BC5B4");

struct PropsA1142C {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u8 mUnk20[0x68];         // 0x20
    u8 mUnk88[0x1B0];        // 0x88
    u32 mUnk238;             // 0x238
};

void ReadPropsA1142C(PropsA1142C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A1142C");

// 0x7100A1142C
[[gnu::cold]] void ReadPropsA1142C(PropsA1142C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF3DA116D:
            Fn_71005BC5B4(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x08124608:
            Fn_71004273EC(&p->mUnk88, in, scope);  // count 10000
            break;  // count 10000
        case 0x910CAD8C:
            ReadString(&p->mString08, in, scope);  // cold
            break;  // cold
        case 0x792505AA:
            ReadLongValue(&p->mUnk238, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
