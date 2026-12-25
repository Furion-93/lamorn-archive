// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob20 {
    u8 mData[20];
};

struct PropsC9C10C {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    bool mUnk1C;  // 0x1C
    bool mUnk1D;  // 0x1D
};

void ReadPropsC9C10C(PropsC9C10C* p, CInputStream& in);

// 0x7100C9C10C
void ReadPropsC9C10C(PropsC9C10C* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xBFCB6A63:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xC62A00C4:
            p->mUnk1C = ReadBoolHot(in);
            break;
        case 0x952E52FB:
            p->mUnk1D = ReadBoolHot(in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
