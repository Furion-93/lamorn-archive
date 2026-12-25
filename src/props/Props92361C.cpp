// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71004509A8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004509A8");
void Fn_71009238B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009238B0");
void Fn_Props923AC0_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props923AC04LoadER12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties34A9AC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties34A9ACP16Properties34A9ACR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps923918(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps923918P11Props923918R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps923C18(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps923C18P11Props923C18R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob28 {
    u8 mData[28];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob64 {
    u8 mData[64];
};
struct Blob68 {
    u8 mData[68];
};
struct Blob96 {
    u8 mData[96];
};

struct Props92361C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    Blob28 mUnk28;  // 0x28
    Blob68 mUnk44;  // 0x44
    Blob96 mUnk88;  // 0x88
    Blob16 mUnkE8;  // 0xE8
    Blob64 mUnkF8;  // 0xF8
    Blob32 mUnk138;  // 0x138
    Blob4 mUnk158;  // 0x158
    Blob4 mUnk15C;  // 0x15C
    Blob4 mUnk160;  // 0x160
    Blob1 mUnk164;  // 0x164
};

void Fn_710092361C(Props92361C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710092361C");

// 0x710092361C
void Fn_710092361C(Props92361C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x45F4001F:
            Fn_Props923AC0_Load(&p->mUnk28, in, scope);
            break;
        case 0xFEDD2083:
            Fn_71004509A8(&p->mUnkF8, in, scope);
            break;
        case 0x75CDD4DB:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xDBBA6A06:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnkE8 = tmp;
            }
            break;
        case 0x200071D9:
            Fn_ReadProperty(&p->mUnk15C, in, scope);
            break;
        case 0x42E59AEC:
            Fn_ReadProps923918(&p->mUnk44, in, scope);
            break;
        case 0xE2093BF0:
            Fn_ReadProperty(&p->mUnk164, in, scope);
            break;
        case 0xF94FCB2F:
            Fn_ReadProps923C18(&p->mUnk88, in, scope);
            break;
        case 0x7D0771A4:
            Fn_ReadProperty(&p->mUnk160, in, scope);
            break;
        case 0x7BE46A00:
            Fn_ReadProperties34A9AC(&p->mUnk158, in, scope);
            break;
        case 0x962701B3:
            Fn_71009238B0(&p->mUnk138, in, scope);
            break;
        case 0xAFC08354:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
