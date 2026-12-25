// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsCF6574 {
    Blob20 mUnk00;  // 0x00
    Blob20 mUnk14;  // 0x14
    Blob20 mUnk28;  // 0x28
    Blob1 mUnk3C;  // 0x3C
};

void Fn_7100CF6574(PropsCF6574* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CF6574");

// 0x7100CF6574
[[gnu::cold]] void Fn_7100CF6574(PropsCF6574* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8
        u16 size = in.ReadShort();  // count 8
        switch (id) {  // count 8
        case 0xFC4C1AA5:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk14 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xB72F024B:
            Fn_ReadBool(&p->mUnk3C, in, scope);  // count 8
            break;  // count 8
        case 0xC65D6BCE:
            {
                Blob20 tmp;  // count 997
                Fn_ReadIdGuid16D604(&tmp, in);  // count 997
                p->mUnk00 = tmp;  // count 997
            }
            break;  // count 997
        case 0xDD085957:
            {
                Blob20 tmp;  // count 1001
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1001
                p->mUnk28 = tmp;  // count 1001
            }
            break;  // count 1001
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
