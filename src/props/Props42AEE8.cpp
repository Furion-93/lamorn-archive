// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob20 {
    u8 mData[20];
};

struct Props42AEE8 {
    Blob20 mUnk00;  // 0x00
    u32 mUnk14;  // 0x14
};

void ReadProps42AEE8(Props42AEE8* p, CInputStream& in);

// 0x710042AEE8
void ReadProps42AEE8(Props42AEE8* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x6CB0CEA8:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x8C8B59E4:
            p->mUnk14 = ReadLongHot(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
