// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct Props945944 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    Blob4 mUnk28;  // 0x28
    Blob1 mUnk2C;  // 0x2C
    Blob1 mUnk2D;  // 0x2D
};

void Fn_7100945944(Props945944* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100945944");

// 0x7100945944
[[gnu::cold]] void Fn_7100945944(Props945944* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2071
        u16 size = in.ReadShort();  // count 2071
        switch (id) {  // count 2071
        case 0xDC12137D:
            {
                Blob4 tmp;  // count 665
                Fn_ReadByteFlags(&tmp, in);  // count 665
                p->mUnk28 = tmp;  // count 665
            }
            break;  // count 665
        case 0xAB67DFC2:
            {
                Blob16 tmp;  // count 666
                Fn_710018F598(&tmp, in);  // count 666
                p->mUnk18 = tmp;  // count 666
            }
            break;  // count 666
        case 0x05FFE0F9:
            {
                Blob16 tmp;  // count 444
                Fn_710018F598(&tmp, in);  // count 444
                p->mUnk08 = tmp;  // count 444
            }
            break;  // count 444
        case 0xA0262B59:
            Fn_ReadBool(&p->mUnk2C, in, scope);  // count 296
            break;  // count 296
        case 0x2CDFEF69:
            Fn_ReadBool(&p->mUnk2D, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
