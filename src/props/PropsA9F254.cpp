// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100A9F330(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9F330");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsA9F254 {
    Blob32 mUnk00;  // 0x00
    Blob20 mUnk20;  // 0x20
};

void Fn_7100A9F254(PropsA9F254* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9F254");

// 0x7100A9F254
[[gnu::cold]] void Fn_7100A9F254(PropsA9F254* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x8BED913D:
            Fn_7100A9F330(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0xCDB294E5:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk20 = tmp;  // count 1000
            }
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
