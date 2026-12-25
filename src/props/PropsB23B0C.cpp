// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob44 {
    u8 mData[44];
};

struct PropsB23B0C {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob1 mUnk48;  // 0x48
};

void Fn_7100B23B0C(PropsB23B0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B23B0C");

// 0x7100B23B0C
[[gnu::cold]] void Fn_7100B23B0C(PropsB23B0C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 16
        u16 size = in.ReadShort();  // count 16
        switch (id) {  // count 16
        case 0x213C6BE5:
            Fn_ReadProperty(&p->mUnk34, in, scope);
            break;
        case 0xBD8055AA:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0x560A42CC:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0x0E23995E:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        case 0x9147C336:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0x926A7561:
            Fn_ReadProperty(&p->mUnk40, in, scope);
            break;
        case 0x6F6F1B96:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
