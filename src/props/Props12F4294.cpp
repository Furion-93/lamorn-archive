// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_7100963770(CInputStream& in) __asm__("Fn_7100963770");
void Fn_71009637B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009637B0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob456 {
    u8 mData[456];
};

struct Props12F4294 {
    u8 mPadUnk00[0x8];
    Blob456 mUnk08;  // 0x08
    Blob20 mUnk1D0;  // 0x1D0
    u32 mUnk1E4;  // 0x1E4
    Blob4 mUnk1E8;  // 0x1E8
    Blob1 mUnk1EC;  // 0x1EC
};

void Fn_71012F4294(Props12F4294* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012F4294");

// 0x71012F4294
void Fn_71012F4294(Props12F4294* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE4CACFC3:
            Fn_71009637B0(&p->mUnk08, in, scope);
            break;
        case 0xDE313F65:
            p->mUnk1E4 = Fn_7100963770(in);
            break;
        case 0x74ACBB65:
            Fn_ReadBool(&p->mUnk1EC, in, scope);
            break;
        case 0x73D38330:
            Fn_71003628D0(&p->mUnk1E8, in, scope);
            break;
        case 0xB9F6DC09:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1D0 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
