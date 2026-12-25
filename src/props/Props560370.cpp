// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005607C8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005607C8");
void Fn_7100563780(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100563780");
void Fn_ReadProperties563168(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties563168P16Properties563168R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties563280(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties563280P16Properties563280R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties56333C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties56333CP16Properties56333CR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps561C88(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps561C88P11Props561C88R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps562710(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps562710P11Props562710R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps563554(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps563554P11Props563554R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps5638D4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps5638D4P11Props5638D4R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps563A8C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps563A8CP11Props563A8CR12CInputStreamRK14LooseDataScope");
extern const EnumMapEntry kEnum13D4CA8[11] __asm__("g_71013D4CA8");  // 0x71013D4CA8

struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob28 {
    u8 mData[28];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob36 {
    u8 mData[36];
};
struct Blob192 {
    u8 mData[192];
};
struct Blob608 {
    u8 mData[608];
};
struct Blob928 {
    u8 mData[928];
};

struct Props560370 {
    Blob32 mUnk00;  // 0x00
    Blob928 mUnk20;  // 0x20
    Blob192 mUnk3C0;  // 0x3C0
    Blob32 mUnk480;  // 0x480
    Blob28 mUnk4A0;  // 0x4A0
    Blob4 mUnk4BC;  // 0x4BC
    Blob12 mUnk4C0;  // 0x4C0
    Blob8 mUnk4CC;  // 0x4CC
    Blob36 mUnk4D4;  // 0x4D4
    Blob608 mUnk4F8;  // 0x4F8
    u8 mUnk758;  // 0x758
    bool mUnk759;  // 0x759
};

void Fn_7100560370(Props560370* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100560370");

// 0x7100560370
void Fn_7100560370(Props560370* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xF966905E:
            p->mUnk758 = LookupEnum(kEnum13D4CA8, ReadLongHot(in), 0);
            break;
        case 0xDBC769DE:
            Fn_71005607C8(&p->mUnk480, in, scope);
            break;
        case 0x372B8146:
            p->mUnk759 = ReadBoolHot(in);
            break;
        case 0x8B40A340:
            Fn_ReadProps562710(&p->mUnk20, in, scope);
            break;
        case 0x17CB2F6D:
            Fn_ReadProps561C88(&p->mUnk3C0, in, scope);
            break;
        case 0x1B8D796F:
            Fn_ReadProperties56333C(&p->mUnk4A0, in, scope);
            break;
        case 0x9128D722:
            Fn_ReadProperties563168(&p->mUnk4C0, in, scope);
            break;
        case 0x2062A7DA:
            Fn_ReadProperties563280(&p->mUnk4CC, in, scope);
            break;
        case 0x81CE6777:
            Fn_ReadProps563554(&p->mUnk4F8, in, scope);
            break;
        case 0x6B003962:
            Fn_ReadProps563A8C(&p->mUnk4D4, in, scope);
            break;
        case 0x3C14142A:
            Fn_7100563780(&p->mUnk4BC, in, scope);
            break;
        case 0x169B39B1:
            Fn_ReadProps5638D4(&p->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
