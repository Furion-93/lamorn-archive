// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob36 {
    u8 mData[36];
};
struct Blob44 {
    u8 mData[44];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsB5AC50 {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob36 mUnk34;  // 0x34
    Blob48 mUnk58;  // 0x58
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob1 mUnk90;  // 0x90
    Blob1 mUnk91;  // 0x91
    Blob1 mUnk92;  // 0x92
};

void Fn_7100B5AC50(PropsB5AC50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B5AC50");

// 0x7100B5AC50
[[gnu::cold]] void Fn_7100B5AC50(PropsB5AC50* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x21845C9C:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0x6E01092F:
            Fn_ReadBool(&p->mUnk90, in, scope);
            break;
        case 0xC2458474:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0xFAFFBB97:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0xAC189F2D:
            Fn_71001E2C20(&p->mUnk58, in, scope);
            break;
        case 0xAB650391:
            Fn_ReadProperties5D7D38(&p->mUnk34, in, scope);
            break;
        case 0xBB63865B:
            Fn_ReadBool(&p->mUnk92, in, scope);  // count 500
            break;  // count 500
        case 0x712F454E:
            Fn_ReadBool(&p->mUnk91, in, scope);  // count 500
            break;  // count 500
        default:
            in.Skip(size);  // count 1001
            break;  // count 1001
        }
    }
}
