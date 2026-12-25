// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_71011D3C70(CInputStream& in) __asm__("Fn_71011D3C70");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props563A8C {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    Blob1 mUnk1C;  // 0x1C
};

void ReadProps563A8C(Props563A8C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100563A8C
[[gnu::cold]] void ReadProps563A8C(Props563A8C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x87511C6C:
            Fn_ReadProperty(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0x16BB4CC5:
            Fn_ReadProperty(&p->mUnk04, in, scope);  // count 1000
            break;  // count 1000
        case 0x848AFB06:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x3CC3EF4B:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        case 0x90DDCB26:
            p->mUnk18 = Fn_71011D3C70(in);  // count 1000
            break;  // count 1000
        case 0xB13B458B:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0xB57C75CD:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // count 1000
            break;  // count 1000
        case 0x8E5E3809:
            Fn_ReadBool(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
