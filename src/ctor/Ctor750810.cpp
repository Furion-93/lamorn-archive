// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BE490[] __asm__("g_71017BE490");
u64 Fn_710068F7F4(void*, u64) __asm__("Fn_710068F7F4");
u64 _Z8GetMarksPK11EntityTablePK10EntityInfo(void*, void*) __asm__("_Z8GetMarksPK11EntityTablePK10EntityInfo");
void Fn_Record3DB598_C1ERKS_(void*, void*) __asm__("_ZN12Record3DB598C1ERKS_");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj750810 {
    u8 mPad0[0x20];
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
        m22 = 0x0;
    } else {
        u64 v0 = At<u64>(a2, 0xF0);
        u64 v1 = (u64)(s32)At<u32>(a2, 0xE8);
        u64 m9;
        if ((u32)v1 == 0) {
            u64 t0 = (u64)(v0 + (v1 << 2));
            u64 m0;
            if (v0 == t0) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v2 = At<u64>(a2, 0xB0);
                u64 t1 = (u64)(v0 - v0);
                u64 t2 = (u64)(v2 + t1);
                m0 = t2;
            }
            m9 = m0;
        } else {
            u64 t3 = (u64)(v1 << 2);
            u64 m3;
            u64 l0 = v0;
            u64 l1 = t3;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                if (v3 == 0x931B692Fu) {
                    u64 t4 = (u64)&((f32*)(v0))[v1];
                    if ((u8*)l0 == (u8*)t4) {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v4 = At<u64>(a2, 0xB0);
                        u64 t5 = (u64)(l0 - v0);
                        u64 t6 = (u64)(v4 + t5);
                        m3 = t6;
                        break;
                    }
                } else {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    if (l1 != 0x4ull) {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m3 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m9 = m3;
        }
        u32 v5 = At<u32>((void*)m9, 0x0);
        u32 m18;
        if ((u32)(v5 + 0x1u) == 0) {
            m18 = 0x0;
        } else {
            u64 v6 = self->mUnk50;
            u32 m14;
            if (v6 == 0) {
                m14 = 0x1;
            } else {
                u64 v7 = At<u64>(a2, 0x38);
                At<u32>(frame, 0x98) = 0x0;
                At<u64>(frame, 0x88) = 0x0;
                At<u64>(frame, 0x90) = 0x0;
                At<void*>(frame, 0x78) = a2;
                At<u64>(frame, 0x80) = 0x0;
                Fn_memcpy((frame + 0xB0), v7, 0x30);
                u32 v8 = At<u32>(a2, 0x18);
                u64 v9 = self->mUnk20;
                At<u8>(frame, 0xE0) = 0x1;
                At<u8>(frame, 0xE8) = 0x1;
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                At<u32>(frame, 0x20) = 0x0;
                At<u32>(frame, 0xE4) = v8;
                u64 v10 = At<u64>((void*)v9, 0x38);
                At<u64>(frame, 0x0) = v9;
                At<u64>(frame, 0x8) = 0x0;
                Fn_memcpy((frame + 0x38), v10, 0x30);
                At<u8>(frame, 0x68) = 0x1;
                u32 v11 = At<u32>((void*)v9, 0x18);
                At<u8>(frame, 0x70) = 0x1;
                At<u32>(frame, 0x6C) = v11;
                At<void*>(frame, 0xF0) = G_71017BE490;
                At<void*>(frame, 0xF8) = self;
                Fn_Record3DB598_C1ERKS_((frame + 0x100), (frame + 0x78));
                Fn_Record3DB598_C1ERKS_((frame + 0x178), (frame + 0x0));
                u64 v12 = self->mUnk50;
                u64 v13 = At<u64>((void*)v12, 0x0);
                u64 v14 = At<u64>((void*)v13, 0x20);
                u64 r6 = ((u64 (*)(u64, void*, void*))v14)(v12, a1, (frame + 0xF0));
                u32 m13;
                if ((((u32)r6 >> 0) & 1) == 0) {
                    m13 = 0x0;
                } else {
                    m13 = 0x1;
                }
                m14 = m13;
            }
            m18 = m14;
        }
        m22 = m18;
    }
    return m22;
}
