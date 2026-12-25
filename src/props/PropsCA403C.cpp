// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsCA403C {
    Blob20 mUnk00;  // 0x00
    Blob16 mUnk14;  // 0x14
};

void ReadPropsCA403C(PropsCA403C* p, CInputStream& in);

// 0x7100CA403C
void ReadPropsCA403C(PropsCA403C* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xA5B20DAF:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x3DD23CA8:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
