// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 G_71017BE490[] __asm__("g_71017BE490");
u64 Fn_710068F7F4(void*, u64) __asm__("Fn_710068F7F4");
u64 _Z8GetMarksPK11EntityTablePK10EntityInfo(void*, void*) __asm__("_Z8GetMarksPK11EntityTablePK10EntityInfo");
void ConstructRecord3DB598(void*, void*) __asm__("_ZN12Record3DB598C1ERKS_");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj750810 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x28];
    u64 mUnk50;  // 0x50
};

u32 Init750810(Obj750810* self, u8* a1, u8* a2);

// 0x7100750810
u32 Init750810(Obj750810* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x1F0];
    u64 r0 = _Z8GetMarksPK11EntityTablePK10EntityInfo((u8*)a1 + 0x38, a2);
    u64 r1 = Fn_710068F7F4((u8*)self + 0x68, r0);
    u32 m22;
    if ((((u32)r1 >> 0) & 1) == 0) {
        m22 = 0;
    } else {
        u64 v0 = At<u64>(a2, 0xF0);
        u64 v1 = (u64)(s32)At<u32>(a2, 0xE8);
        u64 m9;
        if ((u32)v1 == 0) {
            u64 m0;
            if (v0 == (v0 + (v1 << 2))) {
                m0 = (u64)kNoParam;
            } else {
                m0 = At<u64>(a2, 0xB0) + (v0 - v0);
            }
            m9 = m0;
        } else {
            u64 m3;
            u64 l0 = v0;
            u64 l1 = v1 << 2;
            for (;;) {
                u32 v3 = At<u32>(l0, 0);
                if (v3 == 0x931B692Fu) {
                    u8* t4 = (u8*)((u64)&((f32*)(v0))[v1]);
                    if ((u8*)l0 == t4) {
                        m3 = (u64)kNoParam;
                        break;
                    } else {
                        m3 = At<u64>(a2, 0xB0) + (l0 - v0);
                        break;
                    }
                } else {
                    u64 t7 = l1 - 4;
                    if (l1 == 4) {
                        m3 = (u64)kNoParam;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t7;
                }
            }
            m9 = m3;
        }
        u32 v5 = At<u32>(m9, 0);
        u32 m18;
        if ((u32)(v5 + 1) == 0) {
            m18 = 0;
        } else {
            u64 v6 = self->mUnk50;
            u32 m14;
            if (v6 == 0) {
                m14 = 1;
            } else {
                u64 v7 = At<u64>(a2, 0x38);
                At<u32>(frame, 0x98) = 0;
                At<u64>(frame, 0x88) = 0;
                At<u64>(frame, 0x90) = 0;
                At<void*>(frame, 0x78) = a2;
                At<u64>(frame, 0x80) = 0;
                RawMemcpy(frame + 0xB0, v7, 0x30);
                u32 v8 = At<u32>(a2, 0x18);
                u64 v9 = self->mUnk20;
                At<u8>(frame, 0xE0) = 1;
                At<u8>(frame, 0xE8) = 1;
                At<u64>(frame, 0x10) = 0;
                At<u64>(frame, 0x18) = 0;
                At<u32>(frame, 0x20) = 0;
                At<u32>(frame, 0xE4) = v8;
                u64 v10 = At<u64>(v9, 0x38);
                At<u64>(frame, 0) = v9;
                At<u64>(frame, 0x8) = 0;
                RawMemcpy(frame + 0x38, v10, 0x30);
                At<u8>(frame, 0x68) = 1;
                u32 v11 = At<u32>(v9, 0x18);
                At<u8>(frame, 0x70) = 1;
                At<u32>(frame, 0x6C) = v11;
                At<void*>(frame, 0xF0) = G_71017BE490;
                At<void*>(frame, 0xF8) = self;
                ConstructRecord3DB598(frame + 0x100, frame + 0x78);
                ConstructRecord3DB598(frame + 0x178, frame);
                u64 v12 = self->mUnk50;
                u64 r6 = ((u64 (*)(u64, void*, void*))VtableEntry(v12, 0x20))(v12, a1, frame + 0xF0);
                u32 m13;
                if ((((u32)r6 >> 0) & 1) == 0) {
                    m13 = 0;
                } else {
                    m13 = 1;
                }
                m14 = m13;
            }
            m18 = m14;
        }
        m22 = m18;
    }
    return m22;
}
