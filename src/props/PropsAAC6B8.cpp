// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsAAC6B8 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
    Blob1 mUnk11;  // 0x11
    Blob1 mUnk12;  // 0x12
    Blob1 mUnk13;  // 0x13
};

void Fn_7100AAC6B8(PropsAAC6B8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AAC6B8");

// 0x7100AAC6B8
[[gnu::cold]] void Fn_7100AAC6B8(PropsAAC6B8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x439FE89B:
            Fn_ReadBool(&p->mUnk10, in, scope);
            break;
        case 0x84086C4C:
            Fn_ReadProperties45CF6C(&p->mUnk08, in, scope);
            break;
        case 0xF056589F:
            Fn_ReadBool(&p->mUnk13, in, scope);
            break;
        case 0xAAF7AB3D:
            Fn_ReadProperty(&p->mUnk0C, in, scope);
            break;
        case 0xD6287A7F:
            Fn_ReadBool(&p->mUnk11, in, scope);
            break;
        case 0xE1722FC2:
            Fn_ReadBool(&p->mUnk12, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
