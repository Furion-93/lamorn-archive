// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
void Fn_7100A9EC40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9EC40");
void Fn_7100A9ECB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9ECB0");
void Fn_7100A9ED20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9ED20");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsA9E864 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob32 mUnk48;  // 0x48
    Blob24 mUnk68;  // 0x68
    Blob48 mUnk80;  // 0x80
    Blob32 mUnkB0;  // 0xB0
    Blob32 mUnkD0;  // 0xD0
    Blob48 mUnkF0;  // 0xF0
    Blob48 mUnk120;  // 0x120
    Blob48 mUnk150;  // 0x150
    Blob32 mUnk180;  // 0x180
    Blob48 mUnk1A0;  // 0x1A0
    Blob4 mUnk1D0;  // 0x1D0
    Blob4 mUnk1D4;  // 0x1D4
    Blob4 mUnk1D8;  // 0x1D8
    Blob4 mUnk1DC;  // 0x1DC
    Blob4 mUnk1E0;  // 0x1E0
    Blob4 mUnk1E4;  // 0x1E4
    Blob4 mUnk1E8;  // 0x1E8
    Blob4 mUnk1EC;  // 0x1EC
    Blob4 mUnk1F0;  // 0x1F0
    Blob1 mUnk1F4;  // 0x1F4
};

void Fn_7100A9E864(PropsA9E864* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A9E864");

// 0x7100A9E864
void Fn_7100A9E864(PropsA9E864* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x009114DA:
            Fn_ReadProperty(&p->mUnk1E4, in, scope);
            break;
        case 0x5D064151:
            Fn_ReadProperty(&p->mUnk1EC, in, scope);
            break;
        case 0xB0227CBC:
            Fn_71001E2C20(&p->mUnk1A0, in, scope);
            break;
        case 0x3B4C1648:
            Fn_7100A9ECB0(&p->mUnk180, in, scope);
            break;
        case 0x207A3090:
            Fn_71001E2C20(&p->mUnk120, in, scope);
            break;
        case 0x6789BA00:
            Fn_ReadProperty(&p->mUnk1E0, in, scope);
            break;
        case 0xC9AB33DB:
            Fn_71001E2C20(&p->mUnk150, in, scope);
            break;
        case 0x34C88AB0:
            Fn_7100825110(&p->mUnk28, in, scope);
            break;
        case 0xD1CB61C8:
            Fn_71001E2C20(&p->mUnkF0, in, scope);
            break;
        case 0xF57EC45A:
            Fn_ReadProperty(&p->mUnk1D8, in, scope);
            break;
        case 0x4C650DCF:
            Fn_7100A9ED20(&p->mUnkD0, in, scope);
            break;
        case 0x9236DFBE:
            Fn_ReadProperty(&p->mUnk1F0, in, scope);
            break;
        case 0x35DB8267:
            Fn_ReadProperty(&p->mUnk1E8, in, scope);
            break;
        case 0x0DF8E65F:
            Fn_7100A9EC40(&p->mUnk48, in, scope);
            break;
        case 0x6220D112:
            Fn_71001E2C20(&p->mUnk80, in, scope);
            break;
        case 0xC0806FA1:
            Fn_71008611B0(&p->mUnkB0, in, scope);
            break;
        case 0x215DAD02:
            Fn_7100825110(&p->mUnk08, in, scope);
            break;
        case 0x552EA5C1:
            Fn_ReadProperty(&p->mUnk1D4, in, scope);
            break;
        case 0x9FE4ACFE:
            Fn_ReadStringRefInto3E4060(&p->mUnk68, in, scope);
            break;
        case 0x43F25EE9:
            Fn_ReadProperty(&p->mUnk1D0, in, scope);
            break;
        case 0x0C94B68E:
            Fn_ReadProperty(&p->mUnk1DC, in, scope);
            break;
        case 0x5F1E4C17:
            Fn_ReadProperty(&p->mUnk1F4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
