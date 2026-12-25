// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100995DB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100995DB0");
void Fn_7100995F4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100995F4C");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};

struct Props995C38 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob16 mUnk18;  // 0x18
    Blob12 mUnk28;  // 0x28
    Blob4 mUnk34;  // 0x34
    Blob1 mUnk38;  // 0x38
    Blob1 mUnk39;  // 0x39
};

void Fn_7100995C38(Props995C38* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100995C38");

// 0x7100995C38
void Fn_7100995C38(Props995C38* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3266
        u16 size = in.ReadShort();  // count 3266
        switch (id) {  // count 3266
        case 0xA186DFCF:
            Fn_ReadBool(&p->mUnk38, in, scope);  // count 500
            break;  // count 500
        case 0x35182A87:
            Fn_7100995F4C(&p->mUnk28, in, scope);  // count 500
            break;  // count 500
        case 0x3C9AF346:
            Fn_7100995DB0(&p->mUnk18, in, scope);
            break;
        case 0x15C6290E:
            Fn_71003628D0(&p->mUnk34, in, scope);  // count 125
            break;  // count 125
        case 0xD0EA4C5E:
            Fn_ReadBool(&p->mUnk39, in, scope);  // count 125
            break;  // count 125
        case 0x33792114:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
