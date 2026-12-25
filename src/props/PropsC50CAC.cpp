// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob20 {
    u8 mData[20];
};

struct PropsC50CAC {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    bool mUnk1C;  // 0x1C
};

void ReadPropsC50CAC(PropsC50CAC* p, CInputStream& in);

// 0x7100C50CAC
void ReadPropsC50CAC(PropsC50CAC* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xDF9791AF:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x8E3C3B32:
            p->mUnk1C = ReadBoolHot(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
