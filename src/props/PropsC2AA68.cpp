// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadSharedList61A140P8ResetVecR12CInputStreamPv");

struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsC2AA68 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob20 mUnk18;  // 0x18
    u8 mPadUnk2C[0x4];
    Blob32 mUnk30;  // 0x30
    bool mUnk50;  // 0x50
};

void ReadPropsC2AA68(PropsC2AA68* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C2AA68
void ReadPropsC2AA68(PropsC2AA68* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB4CFB7C9:
            p->mUnk50 = ReadBoolHot(in);
            break;
        case 0xDB8B3CCA:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x9FFD99B3:
            Fn_ReadSharedList61A140(&p->mUnk30, in, scope);
            break;
        case 0x6F1DC9B6:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
