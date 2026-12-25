// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
u32 Fn_ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};

struct Props617F9C {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    Blob1 mUnk34;  // 0x34
};

void Fn_7100617F9C(Props617F9C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100617F9C");

// 0x7100617F9C
void Fn_7100617F9C(Props617F9C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x67B797D7:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x92822833:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk2C = tmp;
            }
            break;
        case 0x63EA4809:
            p->mUnk30 = Fn_ReadEnum618190(in);
            break;
        case 0x8EAF35EB:
            Fn_71006F2860(&p->mUnk08, in, scope);
            break;
        case 0x85AABD48:
            Fn_ReadProperty(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
