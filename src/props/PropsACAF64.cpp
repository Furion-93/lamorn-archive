// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100ACB040(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACB040");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsACAF64 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob1 mUnk18;  // 0x18
};

void Fn_7100ACAF64(PropsACAF64* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACAF64");

// 0x7100ACAF64
void Fn_7100ACAF64(PropsACAF64* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x35527912:
            {
                Blob20 tmp;  // count 8
                Fn_ReadIdGuid16D604(&tmp, in);  // count 8
                p->mUnk00 = tmp;  // count 8
            }
            break;  // count 8
        case 0x952EB928:
            Fn_7100ACB040(&p->mUnk18, in, scope);  // count 32
            break;  // count 32
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
