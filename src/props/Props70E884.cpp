// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray50AAD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710050AAD0");
void ReadProperties509580(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties509580P16Properties509580R12CInputStreamRK14LooseDataScope");
void ReadProperties70EC34(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties70EC34P16Properties70EC34R12CInputStreamRK14LooseDataScope");

struct Props70E884 {
    u8 _00[0x8];
    StreamGuid mTexture;   // 0x08
    u8 mArray18[0x20];     // 0x18
    u8 mProps38[0x4];      // 0x38
    u8 mProps3C[0xC];      // 0x3C
    StreamGuid mMaterial;  // 0x48
    f32 mUnk58;            // 0x58
    f32 mUnk5C;            // 0x5C
    u32 mUnk60;            // 0x60
    f32 mUnk64;            // 0x64
    f32 mUnk68;            // 0x68
    f32 mUnk6C;            // 0x6C
    f32 mUnk70;            // 0x70
    f32 mUnk74;            // 0x74
    f32 mUnk78;            // 0x78
    bool mNoNode;          // 0x7C
    bool mUnk7D;           // 0x7D
};

void ReadProps70E884(Props70E884* p, CInputStream& in, const LooseDataScope& scope);

// 0x710070E884
void ReadProps70E884(Props70E884* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x9CCCB031:
            ReadProperties70EC34(&p->mProps3C, in, scope);
            break;
        case 0xF32F06A2:  // ImageWidget.Image.Texture
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mTexture = tmp;
            }
            break;
        case 0xC855B207:
            ReadProperties509580(&p->mProps38, in, scope);
            break;
        case 0x1A0C1D95:
            ReadLongValue(&p->mUnk60, in, scope);
            break;
        case 0x02620C29:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0x79B21A53:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x9CC428DB:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0xACE7F976:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0xCEC2257B:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0x6E514731:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0x9C1C5F66:  // ImageWidget.Image.Material
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mMaterial = tmp;
            }
            break;
        case 0xC2D110AB:  // ImageWidget.Image.NoNode
            ReadBool(&p->mNoNode, in, scope);
            break;
        case 0x09F51C63:
            ReadFloat(&p->mUnk74, in, scope);
            break;
        case 0xAB34D992:
            ReadFloat(&p->mUnk78, in, scope);
            break;
        case 0x38B5ED9F:
            ReadArray50AAD0(&p->mArray18, in, scope);
            break;
        case 0xB498904F:
            ReadBool(&p->mUnk7D, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
