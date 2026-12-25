// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100897984(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100897984");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob56 {
    u8 mData[56];
};

struct PropsF2F0D0 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob56 mUnk20;  // 0x20
    Blob1 mUnk58;  // 0x58
    Blob1 mUnk59;  // 0x59
};

void Fn_7100F2F0D0(PropsF2F0D0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F2F0D0");

// 0x7100F2F0D0
[[gnu::cold]] void Fn_7100F2F0D0(PropsF2F0D0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 40250
        u16 size = in.ReadShort();  // count 40250
        switch (id) {  // count 40250
        case 0xF6CD8E04:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk08 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x90F9657C:
            Fn_7100897984(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0xAB7F8213:
            Fn_ReadBool(&p->mUnk58, in, scope);  // count 10000
            break;  // count 10000
        case 0xEDEE4B6B:
            Fn_ReadBool(&p->mUnk59, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 250
            break;  // count 250
        }
    }
}
