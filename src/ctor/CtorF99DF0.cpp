// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_710190F78C[] __asm__("g_710190F78C");
void Advance(u64, void*, u64, void*) __asm__("Fn_7100065950") NOCAPTURE;
u64 DestroyNameArg(void*) __asm__("Fn_7100588AC0") NOCAPTURE;
void Fn_71005D42A4(u64, u64) __asm__("Fn_71005D42A4");
u64 Fn_7100671C10(void*, u64) __asm__("Fn_7100671C10");
u64 Fn_7100683414(void*, void*, u64) __asm__("Fn_7100683414");
Result Fn_7100734984(void*) __asm__("Fn_7100734984") NOCAPTURE;
Result Fn_71008280B4(void*, void*, u64, void*) __asm__("Fn_71008280B4") NOCAPTURE;
u64 Fn_7100A6C388(u64) __asm__("Fn_7100A6C388");
f32 EvaluateCurveAt(void*, u64, f32, f32, f32) __asm__("_Z15EvaluateCurveAtPKvfS0_");
u64 LookupValue3ADE40(u64, u64) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");
u64 ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");
void SetQuantizedE4D21C(u64, f32) __asm__("_Z18SetQuantizedE4D21CP15QuantizedE4D21Cf");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjF99DF0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u64 Fn_7100F99DF0(ObjF99DF0* self, u8* a1, f32 f0) __asm__("Fn_7100F99DF0");

// 0x7100F99DF0
u64 Fn_7100F99DF0(ObjF99DF0* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0xF0];
    u64 r0 = Fn_7100683414(self, (u8*)a1 + 0x38, 0x3FE18BA7);
    u64 m46;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m46 = r0;
    } else {
        u8 t0 = __atomic_load_n((u8*)(G_710190F78C + 0x4), __ATOMIC_ACQUIRE);
        if ((((u32)t0 >> 0) & 1) == 0) {
            u64 r1 = Fn___cxa_guard_acquire(G_710190F78C + 0x4);  // cold
            if ((u32)r1 != 0) {  // cold
                At<u32>(G_710190F78C, 0) = FloatBits(0.015625f);  // cold
                Fn___cxa_guard_release(G_710190F78C + 0x4);  // cold
            }
        }
        f32 v1 = At<f32>(G_710190F78C, 0);
        f32 r3 = EvaluateCurveAt(((u8*)self->mUnk30) + 0x8, 0, f0, JUNK_S(1), JUNK_S(2));
        At<void*>(frame, 0xB8) = G_71017BDB50;
        f32 t2 = ((v1 - r3) >= 0.0f) ? v1 : r3;
        f32 v2 = At<f32>(G_710190F78C, 0);
        new (frame + 0x68) Result(Fn_71008280B4(self, (u8*)a1 + 0x38, 0x3FE18BA7, frame + 0xB8));
        new (frame) Result(Fn_7100734984(frame + 0x68));
        if (At<u8*>(frame, 0) != At<u8*>(frame, 0x8)) {
            for (;;) {
                u64 r6 = ResolveParamObject062890((u64)At<u32>(frame, 0x60), a1);
                if (r6 != 0) {
                    u64 r7 = Fn_7100671C10(a1, r6);
                    if (r7 == 0) {
                        u64 r8 = LookupValue3ADE40(r6, 0x2C4F2D31);
                        if ((u32)((u32)r8 + 1) == 0) {
                            u64 r9 = LookupValue3ADE40(r6, 0xB85D6790);
                            if (!((u32)((u32)r9 + 1) == 0)) {
                                u64 t4 = (u64)(((u64)((u32)r9 & 0x1FFFFu) & 0xFFFFFFFF) << 4);
                                u8* t5 = (u8*)((u64)((u8*)a1 + 0x570160) + t4);
                                u8* v6 = At<u8*>(t5, 0);
                                if (v6 != 0) {
                                    if (!(At<u32>(v6, 0x18) != (u32)r9)) {
                                        if ((At<u8>(v6, 0x1C) & 6) == 2) {
                                            if (At<u8>(v6, 0xE4) == 0) {
                                                At<f32>(v6, 0xD8) = t2;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            u64 t8 = (u64)(((u64)((u32)r8 & 0x1FFFFu) & 0xFFFFFFFF) << 4);
                            u8* t9 = (u8*)((u64)((u8*)a1 + 0x570160) + t8);
                            u8* v10 = At<u8*>(t9, 0);
                            if (v10 == 0) {
                                u64 r10 = LookupValue3ADE40(r6, 0xB85D6790);
                                if (!((u32)((u32)r10 + 1) == 0)) {
                                    u64 t11 = (u64)(((u64)((u32)r10 & 0x1FFFFu) & 0xFFFFFFFF) << 4);
                                    u8* t12 = (u8*)((u64)((u8*)a1 + 0x570160) + t11);
                                    u8* v11 = At<u8*>(t12, 0);
                                    if (v11 != 0) {
                                        if (!(At<u32>(v11, 0x18) != (u32)r10)) {
                                            if ((At<u8>(v11, 0x1C) & 6) == 2) {
                                                if (At<u8>(v11, 0xE4) == 0) {
                                                    At<f32>(v11, 0xD8) = t2;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (At<u32>(v10, 0x18) != (u32)r8) {
                                    u64 r11 = LookupValue3ADE40(r6, 0xB85D6790);
                                    if (!((u32)((u32)r11 + 1) == 0)) {
                                        u64 t15 = (u64)(((u64)((u32)r11 & 0x1FFFFu) & 0xFFFFFFFF) << 4);
                                        u8* t16 = (u8*)((u64)((u8*)a1 + 0x570160) + t15);
                                        u8* v16 = At<u8*>(t16, 0);
                                        if (v16 != 0) {
                                            if (!(At<u32>(v16, 0x18) != (u32)r11)) {
                                                if ((At<u8>(v16, 0x1C) & 6) == 2) {
                                                    if (At<u8>(v16, 0xE4) == 0) {
                                                        At<f32>(v16, 0xD8) = t2;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if ((At<u8>(v10, 0x1C) & 6) != 2) {
                                        u64 r12 = LookupValue3ADE40(r6, 0xB85D6790);
                                        if (!((u32)((u32)r12 + 1) == 0)) {
                                            u64 t20 = (u64)(((u64)((u32)r12 & 0x1FFFFu) & 0xFFFFFFFF) << 4);
                                            u8* t21 = (u8*)((u64)((u8*)a1 + 0x570160) + t20);
                                            u8* v21 = At<u8*>(t21, 0);
                                            if (v21 != 0) {
                                                if (!(At<u32>(v21, 0x18) != (u32)r12)) {
                                                    if ((At<u8>(v21, 0x1C) & 6) == 2) {
                                                        if (At<u8>(v21, 0xE4) == 0) {
                                                            At<f32>(v21, 0xD8) = t2;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        if (At<u8>(v10, 0x188) == 0) {
                                            At<f32>(v10, 0x17C) = t2;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        u64 r13 = Fn_7100A6C388(r7);
                        if ((t2 <= v2) != ((u32)r13 & 1)) {
                            Fn_71005D42A4(r7, (u64)(t2 <= v2));
                        }
                        if (!(t2 <= v2)) {
                            SetQuantizedE4D21C(r7, t2);
                        }
                    }
                }
                Advance(At<u64>(frame, 0x10), frame, At<u64>(frame, 0x8), frame + 0x18);
                if (At<u8*>(frame, 0) == At<u8*>(frame, 0x8)) {
                    break;
                }
            }
        }
        u64 r17 = DestroyNameArg(frame + 0xB8);
        m46 = r17;
    }
    return m46;
}
