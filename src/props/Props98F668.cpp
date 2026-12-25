// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100851180(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100851180");
void Fn_710098F798(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710098F798");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob84 {
    u8 mData[84];
};

struct Props98F668 {
    Blob20 mUnk00;  // 0x00
    Blob84 mUnk14;  // 0x14
    Blob32 mUnk68;  // 0x68
    Blob1 mUnk88;  // 0x88
};

void Fn_710098F668(Props98F668* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710098F668");

// 0x710098F668
[[gnu::cold]] void Fn_710098F668(Props98F668* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4493
        u16 size = in.ReadShort();  // count 4493
        switch (id) {  // count 4493
        case 0x05DF55BD:
            Fn_710098F798(&p->mUnk14, in, scope);  // count 2000
            break;  // count 2000
        case 0x6A435CA0:
            {
                Blob20 tmp;  // count 2000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 2000
                p->mUnk00 = tmp;  // count 2000
            }
            break;  // count 2000
        case 0x835E6428:
            Fn_7100851180(&p->mUnk88, in, scope);  // count 370
            break;  // count 370
        case 0xBDEC080F:
            Fn_7100851180(&p->mUnk68, in, scope);  // count 123
            break;  // count 123
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
