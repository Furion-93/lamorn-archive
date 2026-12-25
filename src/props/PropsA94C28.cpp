// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71008CE74C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CE74C");
void Fn_7100A94F90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A94F90");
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
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob568 {
    u8 mData[568];
};

struct PropsA94C28 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    u8 mPadUnk44[0x4];
    Blob568 mUnk48;  // 0x48
    Blob568 mUnk280;  // 0x280
    Blob32 mUnk4B8;  // 0x4B8
    Blob48 mUnk4D8;  // 0x4D8
    Blob48 mUnk508;  // 0x508
    Blob20 mUnk538;  // 0x538
    Blob20 mUnk54C;  // 0x54C
    Blob20 mUnk560;  // 0x560
    u8 mPadUnk574[0x4];
    Blob48 mUnk578;  // 0x578
    Blob48 mUnk5A8;  // 0x5A8
    Blob4 mUnk5D8;  // 0x5D8
    Blob1 mUnk5DC;  // 0x5DC
};

void Fn_7100A94C28(PropsA94C28* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A94C28");

// 0x7100A94C28
void Fn_7100A94C28(PropsA94C28* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x023F5D7F:
            Fn_7100A94F90(&p->mUnk4B8, in, scope);
            break;
        case 0xC2D566FF:
            Fn_71001E2C20(&p->mUnk578, in, scope);
            break;
        case 0x4A392E34:
            Fn_71008CE74C(&p->mUnk280, in, scope);
            break;
        case 0xA50C8AE7:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x25FC15FE:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk560 = tmp;
            }
            break;
        case 0xF265510D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x792AF421:
            Fn_71001E2C20(&p->mUnk508, in, scope);
            break;
        case 0xF7A46C47:
            Fn_71001E2C20(&p->mUnk5A8, in, scope);
            break;
        case 0xA644F8B7:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x2D127DFF:
            Fn_71001E2C20(&p->mUnk4D8, in, scope);
            break;
        case 0x9FEE40B3:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk538 = tmp;
            }
            break;
        case 0xA162E081:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk54C = tmp;
            }
            break;
        case 0x1BA7335C:
            Fn_ReadProperty(&p->mUnk5DC, in, scope);
            break;
        case 0xE81893DE:
            Fn_71008CE74C(&p->mUnk48, in, scope);
            break;
        case 0x703E110D:
            Fn_ReadProperty(&p->mUnk5D8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
