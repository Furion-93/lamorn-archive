// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
u32 Fn_ReadMappedEnumA02620(CInputStream& in) __asm__("_Z20ReadMappedEnumA02620R12CInputStream");

struct Blob20 {
    u8 mData[20];
};

struct PropsA02550 {
    Blob20 mUnk00;  // 0x00
    u32 mUnk14;  // 0x14
};

void Fn_7100A02550(PropsA02550* p, CInputStream& in) __asm__("Fn_7100A02550");

// 0x7100A02550
[[gnu::cold]] void Fn_7100A02550(PropsA02550* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA13CD8FC:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xA94A31DD:
            p->mUnk14 = Fn_ReadMappedEnumA02620(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
