// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");

struct Blob4 {
    u8 mData[4];
};

struct PropsA1CA28 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
};

void Fn_7100A1CA28(PropsA1CA28* p, CInputStream& in) __asm__("Fn_7100A1CA28");

// 0x7100A1CA28
void Fn_7100A1CA28(PropsA1CA28* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7639585D:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
