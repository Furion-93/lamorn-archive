// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob20 {
    u8 mData[20];
};

struct PropsAFE860 {
    Blob20 mUnk00;  // 0x00
    Blob20 mUnk14;  // 0x14
    Blob20 mUnk28;  // 0x28
    Blob20 mUnk3C;  // 0x3C
    Blob20 mUnk50;  // 0x50
    Blob20 mUnk64;  // 0x64
    Blob20 mUnk78;  // 0x78
    Blob20 mUnk8C;  // 0x8C
    Blob20 mUnkA0;  // 0xA0
    Blob20 mUnkB4;  // 0xB4
    Blob20 mUnkC8;  // 0xC8
    Blob20 mUnkDC;  // 0xDC
    Blob20 mUnkF0;  // 0xF0
    Blob20 mUnk104;  // 0x104
    Blob20 mUnk118;  // 0x118
    Blob20 mUnk12C;  // 0x12C
    Blob20 mUnk140;  // 0x140
    Blob20 mUnk154;  // 0x154
    Blob20 mUnk168;  // 0x168
    Blob20 mUnk17C;  // 0x17C
};

void ReadPropsAFE860(PropsAFE860* p, CInputStream& in);

// 0x7100AFE860
void ReadPropsAFE860(PropsAFE860* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDDA53303:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkA0 = tmp;
            }
            break;
        case 0x19DE5F76:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk12C = tmp;
            }
            break;
        case 0xFD6EE80F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x58EEA373:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk64 = tmp;
            }
            break;
        case 0xA229E0CA:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk50 = tmp;
            }
            break;
        case 0x028277C1:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk154 = tmp;
            }
            break;
        case 0xE94A61C2:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk78 = tmp;
            }
            break;
        case 0x3886C54F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk8C = tmp;
            }
            break;
        case 0xBF7BFB4E:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkDC = tmp;
            }
            break;
        case 0xCAA0F625:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkB4 = tmp;
            }
            break;
        case 0x0B664AB9:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk17C = tmp;
            }
            break;
        case 0x19AF18D4:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0xF5A07D7D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0xF9761B6C:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk168 = tmp;
            }
            break;
        case 0x406D90CE:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk140 = tmp;
            }
            break;
        case 0x4EBC9384:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk3C = tmp;
            }
            break;
        case 0x86599058:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk118 = tmp;
            }
            break;
        case 0x01CD0930:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk104 = tmp;
            }
            break;
        case 0xE1B931EC:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkC8 = tmp;
            }
            break;
        case 0x348D019A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkF0 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
