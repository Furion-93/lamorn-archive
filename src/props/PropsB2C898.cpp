// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsB2C898 {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob1 mUnk70;  // 0x70
};

void ReadPropsB2C898(PropsB2C898* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B2C898
void ReadPropsB2C898(PropsB2C898* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4
        u16 size = in.ReadShort();  // count 4
        switch (id) {  // count 4
        case 0xF76EE2BA:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0xE8A28A31:
            Fn_71001E2C20(&p->mUnk00, in, scope);
            break;
        case 0x295E0481:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0xEC43B2C8:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0x90ABC774:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0xBA314F86:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0x279E22A5:
            Fn_71001E2C20(&p->mUnk30, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
