// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProps11D5D08(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z16ReadProps11D5D08P12Props11D5D08R12CInputStreamRK14LooseDataScope");

struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};

struct Props1125564 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob20 mUnk0C;  // 0x0C
    Blob20 mUnk20;  // 0x20
};

void Fn_7101125564(Props1125564* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101125564");

// 0x7101125564
void Fn_7101125564(Props1125564* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5A3BBFC4:
            Fn_ReadProps11D5D08(&p->mUnk08, in, scope);
            break;
        case 0x4DFD301C:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk0C = tmp;
            }
            break;
        case 0x1C037C1B:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
