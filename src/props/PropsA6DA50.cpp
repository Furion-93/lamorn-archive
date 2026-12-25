// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007C3E40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C3E40");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsA6DA50 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob32 mUnk48;  // 0x48
    Blob24 mUnk68;  // 0x68
    Blob24 mUnk80;  // 0x80
    Blob4 mUnk98;  // 0x98
};

void Fn_7100A6DA50(PropsA6DA50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6DA50");

// 0x7100A6DA50
void Fn_7100A6DA50(PropsA6DA50* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF649AD2D:
            Fn_71007C3E40(&p->mUnk08, in, scope);
            break;
        case 0x4EE91A9E:
            Fn_71007C3E40(&p->mUnk28, in, scope);
            break;
        case 0x29F82993:
            Fn_71007C3E40(&p->mUnk48, in, scope);
            break;
        case 0x6E39FAE4:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk98 = tmp;
            }
            break;
        case 0xDD9863BF:
            Fn_ReadStringRefInto3E4060(&p->mUnk80, in, scope);  // count 1
            break;  // count 1
        case 0xD772581C:
            Fn_ReadStringRefInto3E4060(&p->mUnk68, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
