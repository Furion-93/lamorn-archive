// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsCA3518 {
    Blob20 mUnk00;  // 0x00
    Blob1 mUnk14;  // 0x14
};

void Fn_7100CA3518(PropsCA3518* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CA3518");

// 0x7100CA3518
void Fn_7100CA3518(PropsCA3518* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xE9E72421:
            {
                Blob20 tmp;  // count 3333
                Fn_ReadIdGuid16D604(&tmp, in);  // count 3333
                p->mUnk00 = tmp;  // count 3333
            }
            break;  // count 3333
        case 0xBE78B78E:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
