// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadProps599B20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps599B20P11Props599B20R12CInputStreamRK14LooseDataScope");

struct Blob4 {
    u8 mData[4];
};
struct Blob28 {
    u8 mData[28];
};

struct Props736838 {
    u8 mPadUnk00[0x8];
    Blob28 mUnk08;  // 0x08
    Blob4 mUnk24;  // 0x24
};

void Fn_7100736838(Props736838* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100736838");

// 0x7100736838
void Fn_7100736838(Props736838* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x45C55381:
            Fn_ReadProps599B20(&p->mUnk08, in, scope);
            break;
        case 0xA30EC461:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk24 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
