// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum46F4E0(CInputStream& in) __asm__("_Z14ReadEnum46F4E0R12CInputStream");
u32 Fn_ReadEnum5B99A0(CInputStream& in) __asm__("_Z14ReadEnum5B99A0R12CInputStream");
u8 Fn_ReadMappedEnum1032A30(CInputStream& in) __asm__("_Z21ReadMappedEnum1032A30R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct PropsFE860C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    u8 mUnk18;  // 0x18
    u8 mPadUnk19[0x3];
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob1 mUnk28;  // 0x28
};

void Fn_7100FE860C(PropsFE860C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE860C");

// 0x7100FE860C
void Fn_7100FE860C(PropsFE860C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x14ED45C0:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0x66820EFB:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xBB410675:
            p->mUnk1C = Fn_ReadEnum46F4E0(in);
            break;
        case 0xF954FF1A:
            Fn_ReadBool(&p->mUnk28, in, scope);
            break;
        case 0x76DCA2EB:
            p->mUnk18 = Fn_ReadMappedEnum1032A30(in);
            break;
        case 0x6CC6BD47:
            p->mUnk20 = Fn_ReadEnum5B99A0(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
