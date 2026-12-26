// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013CE77C[] __asm__("g_71013CE77C");
u64 GuidTypeTable_FindIndex(u64, void*, u64) __asm__("_ZNK13GuidTypeTable9FindIndexEPK7GuidKeyi");
u64 RefreshHandle6AB058(void*, void*) __asm__("_Z19RefreshHandle6AB058P16HandleSlot6AB058P15LazyObjectOwner");

struct ObjB8CF28 {
    u8 mPad00[0xA];
    u16 mUnk0A;  // 0x0A
    u8 mPad0C[0xC];
    u32 mUnk18;  // 0x18
};

void InitB8CF28(ObjB8CF28* self, u8* a1);

// 0x7100B8CF28
void InitB8CF28(ObjB8CF28* self, u8* a1) {
    alignas(16) u8 frame[0x40];
    u32 v0 = At<u8>(a1, 0x55);
    u64 m22;
    if (v0 != 0) {
        u64 v1 = At<u64>(a1, 0x108);
        u64 m16;
        if (v1 == 0) {
            m16 = (u64)self;
        } else {
            u32 v2 = At<u32>(a1, 0xD0);
            u64 m2;
            if ((s32)v2 < (s32)1) {
                m2 = 0xFFFFFFFFFFFFFFFF;
            } else {
                u64 v3 = At<u64>(a1, 0xD8);
                u64 m1;
                u64 l0 = 0;
                for (;;) {
                    u64 t0 = (u64)&((u64*)(v3))[l0];
                    if (At<u64>(t0, 0) == (u64)self) {
                        m1 = l0;
                        break;
                    }
                    if ((u64)v2 != (u64)((u64)l0 + 0x1)) {
                        l0 = (u64)((u64)l0 + 0x1);
                        continue;
                    }
                    m1 = 0xFFFFFFFFFFFFFFFF;
                    break;
                }
                m2 = m1;
            }
            u64 t2 = (u64)(At<u64>(a1, 0xE8) + (u64)((s64)(m2 << 32) >> 28));
            u64 v6 = At<u64>(t2, 0);
            u64 v7 = At<u64>(t2, 0x8);
            At<u64>(frame, 0) = v6;
            At<u64>(frame, 0x8) = v7;
            u32 v8 = self->mUnk0A;
            u32 t3 = v8 - 0x90u;
            u32 m3;
            if (t3 > 4) {
                m3 = 0xFFFFFFFF;
            } else {
                u64 t4 = (u64)(s16)t3;
                u64 t5 = (u64)&((f32*)(G_71013CE77C))[t4];
                m3 = At<u32>(t5, 0);
            }
            u64 r0 = GuidTypeTable_FindIndex(v1, frame, (u64)m3);
            u64 m10;
            if ((u32)(0xFFFFu & (u32)~(u32)r0) != 0) {
                u64 t6 = (u64)&((u64*)(At<u64>(v1, 0x18)))[(u64)(s16)(u32)r0];
                self->mUnk18 = At<u32>(t6, 0x4);
                u64 r1 = RefreshHandle6AB058(self, a1);
                m10 = r1;
            } else {
                m10 = r0;
            }
            m16 = m10;
        }
        m22 = m16;
    } else {
        m22 = (u64)self;
    }

}
