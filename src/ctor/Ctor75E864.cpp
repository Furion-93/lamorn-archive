// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "world/SourceTransform.h"
#include "util/RawMemory.h"

extern u8 G_71019E098C[] __asm__("g_71019E098C");
void Fn_710075E990(void*, void*) __asm__("Fn_710075E990");
void Init75ECF0(void*, u64, void*, void*) __asm__("_Z10Init75ECF0P9Obj75ECF0mPhS1_");
u64 SendStateFrom(void*, u64, u64,
                  void*) __asm__("_Z13SendStateFromP16CEntityComponent7StateIdP12StateContextP10SenderInfo");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj75E864 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xA8];
    u32 mUnkD0;  // 0xD0
    u8 mPadD4[0xB8];
    f32 mUnk18C;  // 0x18C
    f32 mUnk190;  // 0x190
    u32 mUnk194;  // 0x194
    u8 mUnk198;  // 0x198
    u8 mPad199[0x6F];
    u16 mUnk208;  // 0x208
    u8 mPad20A[0x2];
    u32 mUnk20C;  // 0x20C
    u32 mUnk210;  // 0x210
};

void Init75E864(Obj75E864* self, u64 a1);

// 0x710075E864
void Init75E864(Obj75E864* self, u64 a1) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnk198;
    u64 m9;
    if (v0 == 0) {
        m9 = (u64)self;
    } else {
        f32 v1 = self->mUnk18C;
        u64 m7;
        if (!(v1 == 0.0f)) {
            u64 v2 = At<u64>(self, 0x18C);
            u32 v3 = self->mUnk194;
            At<u8>(loc8, 0x44) = 1;
            At<u32>(loc8, 0x40) = v3;
            u32 v4 = self->mUnkD0;
            At<u64>(loc8, 0x38) = v2;
            if (v4 != 3) {
                self->mUnkD0 = 3;
            }
            self->mUnk210 = 0;
            Init75ECF0(loc8, a1, loc8 + 0x38, (u8*)self + 0xD4);
            RawMemcpy((u8*)self + 0x1CC, (u64)loc8, 0x30);
            RawMemcpy((u8*)self + 0x19C, (u64)self + 0xE0, 0x30);
            Fn_710075E990((u8*)self + 0xE0, (u8*)self + 0x1CC);
            u8* v5 = (u8*)self->mUnk20;
            self->mUnk208 = 0;
            self->mUnk20C = 0;
            u32 v6 = self->mUnk18;
            At<u8>(loc8, 0x34) = 1;
            u64 v7 = At<u64>(v5, 0x38);
            At<u32>(loc8, 0) = v6;
            RawMemcpy(loc8 + 0x4, v7, 0x30);
            u64 r5 = SendStateFrom(self, (u64)At<u32>(G_71019E098C, 0), a1, loc8);
            m7 = r5;
        } else {
            f32 v9 = self->mUnk190;
            u64 m5;
            if (!(v9 == 0.0f)) {
                u64 v10 = At<u64>(self, 0x18C);
                u32 v11 = self->mUnk194;
                At<u8>(loc8, 0x44) = 1;
                At<u32>(loc8, 0x40) = v11;
                u32 v12 = self->mUnkD0;
                At<u64>(loc8, 0x38) = v10;
                if (v12 != 3) {
                    self->mUnkD0 = 3;
                }
                self->mUnk210 = 0;
                Init75ECF0(loc8, a1, loc8 + 0x38, (u8*)self + 0xD4);
                RawMemcpy((u8*)self + 0x1CC, (u64)loc8, 0x30);
                RawMemcpy((u8*)self + 0x19C, (u64)self + 0xE0, 0x30);
                Fn_710075E990((u8*)self + 0xE0, (u8*)self + 0x1CC);
                u8* v13 = (u8*)self->mUnk20;
                self->mUnk208 = 0;
                self->mUnk20C = 0;
                u32 v14 = self->mUnk18;
                At<u8>(loc8, 0x34) = 1;
                u64 v15 = At<u64>(v13, 0x38);
                At<u32>(loc8, 0) = v14;
                RawMemcpy(loc8 + 0x4, v15, 0x30);
                u64 r11 = SendStateFrom(self, (u64)At<u32>(G_71019E098C, 0), a1, loc8);
                m5 = r11;
            } else {
                f32 v17 = At<f32>(self, 0x194);
                u64 m3;
                if (v17 == 0.0f) {
                    m3 = (u64)self;
                } else {
                    u64 v18 = At<u64>(self, 0x18C);
                    u32 v19 = self->mUnk194;
                    At<u8>(loc8, 0x44) = 1;
                    At<u32>(loc8, 0x40) = v19;
                    u32 v20 = self->mUnkD0;
                    At<u64>(loc8, 0x38) = v18;
                    if (v20 != 3) {
                        self->mUnkD0 = 3;
                    }
                    self->mUnk210 = 0;
                    Init75ECF0(loc8, a1, loc8 + 0x38, (u8*)self + 0xD4);
                    RawMemcpy((u8*)self + 0x1CC, (u64)loc8, 0x30);
                    RawMemcpy((u8*)self + 0x19C, (u64)self + 0xE0, 0x30);
                    Fn_710075E990((u8*)self + 0xE0, (u8*)self + 0x1CC);
                    u8* v21 = (u8*)self->mUnk20;
                    self->mUnk208 = 0;
                    self->mUnk20C = 0;
                    u32 v22 = self->mUnk18;
                    At<u8>(loc8, 0x34) = 1;
                    u64 v23 = At<u64>(v21, 0x38);
                    At<u32>(loc8, 0) = v22;
                    RawMemcpy(loc8 + 0x4, v23, 0x30);
                    u64 r17 = SendStateFrom(self, (u64)At<u32>(G_71019E098C, 0), a1, loc8);
                    m3 = r17;
                }
                m5 = m3;
            }
            m7 = m5;
        }
        m9 = m7;
    }

}
