// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71011D81C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D81C0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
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

struct Props11D8088 {
    Blob4 mUnk00;  // 0x00
    u8 mPadUnk04[0x4];
    Blob32 mUnk08;  // 0x08
    Blob4 mUnk28;  // 0x28
    Blob1 mUnk2C;  // 0x2C
};

void Fn_71011D8088(Props11D8088* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D8088");

// 0x71011D8088
[[gnu::cold]] void Fn_71011D8088(Props11D8088* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x0295ED15:
            Fn_71011D81C0(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x10E2EC2D:
            Fn_ReadProperty(&p->mUnk28, in, scope);  // count 9999
            break;  // count 9999
        case 0xB53F9010:
            Fn_ReadBool(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        case 0xF48ABEE0:
            {
                Blob4 tmp;  // count 10000
                Fn_ReadByteFlags(&tmp, in);  // count 10000
                p->mUnk00 = tmp;  // count 10000
            }
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
