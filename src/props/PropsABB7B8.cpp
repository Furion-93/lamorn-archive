// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100ABB910(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ABB910");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsA18648(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsA18648P11PropsA18648R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsABB7B8 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob4 mUnk38;  // 0x38
    Blob1 mUnk3C;  // 0x3C
    Blob1 mUnk3D;  // 0x3D
    Blob1 mUnk3E;  // 0x3E
};

void Fn_7100ABB7B8(PropsABB7B8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ABB7B8");

// 0x7100ABB7B8
void Fn_7100ABB7B8(PropsABB7B8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0xB1C02D18:
            Fn_ReadPropsA18648(&p->mUnk08, in, scope);
            break;
        case 0x53EBDFE4:
            Fn_7100ABB910(&p->mUnk18, in, scope);  // count 1
            break;  // count 1
        case 0xD8A53275:
            Fn_ReadBool(&p->mUnk3C, in, scope);  // count 1
            break;  // count 1
        case 0xACF911EB:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 1
            break;  // count 1
        case 0x8C13A2CA:
            Fn_ReadBool(&p->mUnk3D, in, scope);  // count 1
            break;  // count 1
        case 0xAA1E6C48:
            Fn_ReadBool(&p->mUnk3E, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
