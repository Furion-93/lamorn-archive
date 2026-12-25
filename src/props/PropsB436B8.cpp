// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsB436B8 {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob1 mUnk08;  // 0x08
};

void ReadPropsB436B8(PropsB436B8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B436B8
void ReadPropsB436B8(PropsB436B8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 132
        u16 size = in.ReadShort();  // count 132
        switch (id) {  // count 132
        case 0x08F42371:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0x0C53F68D:
            Fn_71003628D0(&p->mUnk00, in, scope);  // count 16
            break;  // count 16
        case 0xB52FCB60:
            Fn_ReadProperty(&p->mUnk04, in, scope);  // count 16
            break;  // count 16
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
