// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};

struct Props117446C {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob1 mUnk28;  // 0x28
    Blob1 mUnk29;  // 0x29
};

void Fn_710117446C(Props117446C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710117446C");

// 0x710117446C
[[gnu::cold]] void Fn_710117446C(Props117446C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x58F92E32:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk08 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x86282C16:
            Fn_ReadProperty(&p->mUnk1C, in, scope);  // count 10000
            break;  // count 10000
        case 0x19CE32B5:
            Fn_ReadProperty(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0xDE7D29BC:
            Fn_71003628D0(&p->mUnk24, in, scope);  // count 10000
            break;  // count 10000
        case 0x5683DB3A:
            Fn_ReadBool(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x2616EFDA:
            Fn_ReadBool(&p->mUnk29, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
