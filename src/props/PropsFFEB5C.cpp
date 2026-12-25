// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsFFEB5C {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob1 mUnk1C;  // 0x1C
    Blob1 mUnk1D;  // 0x1D
    Blob1 mUnk1E;  // 0x1E
};

void Fn_7100FFEB5C(PropsFFEB5C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FFEB5C");

// 0x7100FFEB5C
[[gnu::cold]] void Fn_7100FFEB5C(PropsFFEB5C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x612BF70C:
            Fn_ReadProperties45CF6C(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xF1068D46:
            Fn_71003628D0(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        case 0xFD270F30:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0xBCF6479D:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // count 1000
            break;  // count 1000
        case 0x1F737211:
            Fn_ReadProperty(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0xEDDB308D:
            Fn_ReadBool(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        case 0xA183600C:
            Fn_ReadBool(&p->mUnk1D, in, scope);  // count 1000
            break;  // count 1000
        case 0x3C757A37:
            Fn_ReadBool(&p->mUnk1E, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
