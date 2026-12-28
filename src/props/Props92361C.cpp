// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps4509A8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004509A8");
void ReadArray9238B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009238B0");
void LoadProps923AC0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props923AC04LoadER12CInputStreamRK14LooseDataScope");
void ReadProperties34A9AC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A9ACP16Properties34A9ACR12CInputStream");
void ReadProps923918(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps923918P11Props923918R12CInputStreamRK14LooseDataScope");
void ReadProps923C18(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps923C18P11Props923C18R12CInputStreamRK14LooseDataScope");

struct Props92361C {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
    StreamGuid mAsset18;  // 0x18
    u8 mProps28[0x1C];    // 0x28
    u8 mProps44[0x44];    // 0x44
    u8 mProps88[0x60];    // 0x88
    StreamGuid mAssetE8;  // 0xE8
    u8 mPropsF8[0x40];    // 0xF8
    u8 mArray138[0x20];   // 0x138
    u8 mProps158[0x4];    // 0x158
    f32 mUnk15C;          // 0x15C
    f32 mUnk160;          // 0x160
    f32 mUnk164;          // 0x164
};

void ReadProps92361C(Props92361C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710092361C");

// 0x710092361C
void ReadProps92361C(Props92361C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x45F4001F:
            LoadProps923AC0(&p->mProps28, in, scope);
            break;
        case 0xFEDD2083:
            ReadProps4509A8(&p->mPropsF8, in, scope);
            break;
        case 0x75CDD4DB:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        case 0xDBBA6A06:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAssetE8 = tmp;
            }
            break;
        case 0x200071D9:
            ReadFloat(&p->mUnk15C, in, scope);
            break;
        case 0x42E59AEC:
            ReadProps923918(&p->mProps44, in, scope);
            break;
        case 0xE2093BF0:
            ReadFloat(&p->mUnk164, in, scope);
            break;
        case 0xF94FCB2F:
            ReadProps923C18(&p->mProps88, in, scope);
            break;
        case 0x7D0771A4:
            ReadFloat(&p->mUnk160, in, scope);
            break;
        case 0x7BE46A00:
            ReadProperties34A9AC(&p->mProps158, in, scope);
            break;
        case 0x962701B3:
            ReadArray9238B0(&p->mArray138, in, scope);
            break;
        case 0xAFC08354:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset18 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
