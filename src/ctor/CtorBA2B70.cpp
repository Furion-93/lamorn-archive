// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn_ByteArray049F88_aSERKS_(void*, void*) __asm__("_ZN15ByteArray049F88aSERKS_");
u64 RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct ObjBA2B70 {
    u8 mPad00[0x48];
    u8 mUnk48;  // 0x48
    u8 mPad49[0x7];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x38];
    u32 mUnk90;  // 0x90
    u16 mUnk94;  // 0x94
    u8 mUnk96;  // 0x96
    u8 mUnk97;  // 0x97
    u8 mUnk98;  // 0x98
    u8 mPad99[0x7];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
    u8 mUnkB4;  // 0xB4
};

void InitBA2B70(ObjBA2B70* self);

// 0x7100BA2B70
void InitBA2B70(ObjBA2B70* self) {
    alignas(16) u8 frame[0x30];
    u32 v0 = (u32)self->mUnk48;
    if (((v0 >> 1) & 1) == 0) {
        At<u8>((u8*)self->mUnk50, 0x3F) = 0;  // cold
    } else {
        u8* v2 = (u8*)self->mUnk50;
        u32 t0 = (u32)(v0 & 1);
        At<u8>(v2, 0x3F) = (u8)t0;
        if (!(((v0 >> 0) & 1) == 0)) {
            u8* v3 = (u8*)self->mUnk50;
            RawMemcpy(v3 + 0x8, (u8*)self + 0x60, 0x30);
            At<u8>(v3, 0x3E) = (u8)((u32)self->mUnk96);
            At<u16>(v3, 0x3C) = (u16)((u32)self->mUnk94);
            At<u8>(v3, 0x40) = (u8)((u32)self->mUnk97);
            At<u32>(v3, 0x38) = self->mUnk90;
            At<u8>(v3, 0x41) = (u8)((u32)self->mUnk98);
        }
    }
    if (!(((((u32)self->mUnk48) >> 1) & 1) == 0)) {
        u64 v10 = self->mUnk50;
        u64 v11 = self->mUnkA0;
        u64 m40;
        if (v11 != 0) {
            u64 v12 = At<u64>((void*)v10, 0x48);  // cold
            u64 m32;  // cold
            if (v12 == v11) {  // cold
                m32 = v10;  // cold
            } else {
                u32 m14 = DROP_REF_COUNT(At<u64>((void*)v10, 0x50));
                u64 m22;
                if ((s32)m14 <= 0) {
                    u64 v14 = At<u64>((void*)v10, 0x50);  // cold
                    At<u64>(frame, 0x8) = v10;  // cold
                    ((void (*)(u64))(At<u64>(At<u8*>((void*)v14, 0), 0x8)))(v14);  // cold
                    m22 = At<u64>(frame, 0x8);  // cold
                } else {
                    m22 = v10;  // cold
                }
                At<u64>((void*)m22, 0x48) = self->mUnkA0;
                u64 v20 = At<u64>(gNullOwner, 0);
                At<u64>((void*)m22, 0x50) = self->mUnkA8;
                self->mUnkA0 = 0;
                self->mUnkA8 = v20;
                ADD_REF_COUNT(v20);
                m32 = m22;
            }
            m40 = m32;  // cold
        } else {
            m40 = v10;
        }
        At<u32>((void*)m40, 0x58) = self->mUnkB0;
        At<u8>((void*)m40, 0x5C) = (u8)((u32)self->mUnkB4);
        if (((u32)self->mUnkB4) != 0) {
            Fn_ByteArray049F88_aSERKS_((u8*)m40 + 0x60, (u8*)self + 0xB8);  // warm 1
            self->mUnkB4 = 0;  // warm 1
        }
    }

}
