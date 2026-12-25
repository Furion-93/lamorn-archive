// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710088C8B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710088C8B0");
void Fn_710088CA50(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710088CA50");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct Props88C7C8 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob1 mUnk38;  // 0x38
};

void Fn_710088C7C8(Props88C7C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710088C7C8");

// 0x710088C7C8
void Fn_710088C7C8(Props88C7C8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0xDC65F42C:
            Fn_710088C8B0(&p->mUnk08, in, scope);
            break;
        case 0x480F5975:
            Fn_710088CA50(&p->mUnk18, in, scope);  // count 100
            break;  // count 100
        case 0x37C61E1B:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
