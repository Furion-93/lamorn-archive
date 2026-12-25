// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u32 G_71018C53F4 __asm__("g_71018C53F4");
u64 Fn_71001BB348(void*, u64) __asm__("Fn_71001BB348");
u64 Fn_71004A21AC(void*, u64, u64) __asm__("Fn_71004A21AC");
void Fn_FireConnection(u64, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u32 Fn_LinkedStateOwner_IsLinkedActive(void*, u64) __asm__("_ZNK16LinkedStateOwner14IsLinkedActiveEP11ObjectTable");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1BB15C {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0xB9];
    u8 mUnkD5;  // 0xD5
    u8 mPadD6[0xAA];
    u8 mUnk180;  // 0x180
    u8 mPad181[0x3];
    u32 mUnk184;  // 0x184
};

u64 Fn_71001BB15C(Obj1BB15C* self, u64 a1) __asm__("Fn_71001BB15C");

// 0x71001BB15C
u64 Fn_71001BB15C(Obj1BB15C* self, u64 a1) {
    alignas(16) u8 frame[0x60];
    u64 r0 = Fn_71001BB348(self, a1);
    if ((((u32)r0 >> 0) & 1) != 0) {
        u32 v0 = (u32)self->mUnk180;  // cold
        if (v0 != 0) {  // cold
            return r0;
        } else {  // cold
            u32 v1 = self->mUnk184;
            if ((u32)(v1 + 0x1u) == 0) {
                return r0;
            } else {
                u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
                u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
                u64 t2 = (u64)((u8*)t1) + 0x570160ull;
                u64 v2 = At<u64>((void*)t2, 0x0);
                if (v2 == 0) {
                    return r0;
                } else {
                    u32 v3 = At<u32>((void*)v2, 0x18);
                    if (v3 != v1) {
                        return r0;
                    } else {
                        u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                        u32 t3 = (u32)(v4 & 0x6u);
                        if (t3 != 0x2u) {
                            return r0;
                        } else {
                            u64 v5 = At<u64>((void*)v2, 0x0);
                            u64 v6 = At<u64>((void*)v5, 0x10);
                            u64 r1 = ((u64 (*)(u64))v6)(v2);
                            if ((u32)r1 != 0x3984067Fu) {
                                return r1;
                            } else {
                                u32 v7 = self->mUnk18;
                                u64 v8 = At<u64>((void*)v2, 0x20);
                                At<u32>((void*)v2, 0x184) = v7;
                                u32 v9 = G_71018C53F4;
                                u32 v10 = At<u32>((void*)v2, 0x18);
                                u64 v11 = At<u64>((void*)v8, 0x38);
                                At<u32>(frame, 0x18) = v10;
                                At<u8>(frame, 0x4C) = 0x1;
                                Fn_memcpy((frame + 0x1C), v11, 0x30);
                                At<u64>(frame, 0x50) = 0x0;
                                At<void*>(frame, 0x58) = G_7101825338;
                                __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 v12 = At<u64>((void*)v2, 0x10);
                                u64 v13 = (u64)(s32)At<u32>((void*)v12, 0x30);
                                if (!((u32)v13 == 0)) {
                                    u64 v14 = At<u64>((void*)v12, 0x38);
                                    u64 t8 = (u64)(v13 << 6);
                                    u64 l0 = (u64)v9;
                                    u64 l1 = v14;
                                    u64 l2 = t8;
                                    for (;;) {
                                        u32 v15 = At<u32>((void*)l1, 0x0);
                                        u64 m3;
                                        u64 m2;
                                        if (v15 == (u32)l0) {
                                            At<u64>(frame, 0x10) = l1;
                                            At<u32>(frame, 0xC) = (u32)l0;
                                            Fn_FireConnection(v2, a1, l1, (frame + 0x50), (frame + 0x18));
                                            u32 v16 = At<u32>(frame, 0xC);
                                            u64 v17 = At<u64>(frame, 0x10);
                                            m3 = v17;
                                            m2 = (u64)v16;
                                        } else {
                                            m3 = l1;
                                            m2 = l0;
                                        }
                                        u64 t9 = (u64)(l2 - 0x40ull);
                                        if (l2 != 0x40ull) {
                                            u64 nl0 = m2;
                                            u64 nl1 = (u64)((u64)m3 + 0x40);
                                            u64 nl2 = t9;
                                            l0 = nl0;
                                            l1 = nl1;
                                            l2 = nl2;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                ReleaseRefAtWarm1((u8*)frame + 0x58);
                                u32 v22 = (u32)self->mUnkD5;
                                self->mUnk180 = 0x1;
                                u32 v23 = (u32)At<u8>((void*)v2, 0xD5);
                                u32 t14 = (u32)((v22 != 0x0u) ? 1 : 0);
                                u32 t15 = (u32)((v23 != 0x0u) ? 1 : 0);
                                if (t14 != t15) {
                                    self->mUnkD5 = 0x1;
                                }
                                u32 r5 = Fn_LinkedStateOwner_IsLinkedActive(self, a1);
                                u32 t16 = (u32)((u32)r5 & 0x1u);
                                return Fn_71004A21AC(self, a1, (u64)t16);
                            }
                        }
                    }
                }
            }
        }
    } else {
        return r0;
    }
}
