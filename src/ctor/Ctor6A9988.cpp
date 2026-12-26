// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u32 Fn_710020A910(void*, u64, u64) __asm__("Fn_710020A910");
void Fn_71003821FC(void*, void*) __asm__("Fn_71003821FC");
Result Fn_71006A9B54(void*, void*) __asm__("Fn_71006A9B54");
u32 CountVisibleReceivers(void*, void*, u64) __asm__("Fn_71007D6F8C");
void ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");
u64 ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj6A9988 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

struct Arg5_6A9988 {
    u32 mUnk00;  // 0x00
};

void Fn_71006A9988(Obj6A9988* self, u8* a1, u64 a2, u64 a3, u64 a4, Arg5_6A9988* a5) __asm__("Fn_71006A9988");

// 0x71006A9988
void Fn_71006A9988(Obj6A9988* self, u8* a1, u64 a2, u64 a3, u64 a4, Arg5_6A9988* a5) {
    alignas(16) u8 frame[0x90];
    alignas(8) u8 loc0[0x8];
    At<u64>(loc0, 0) = a4;
    u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
    At<u64>(frame, 0x10) = a3;
    a5->mUnk00 = 0;
    u32 r0 = CountVisibleReceivers(self, (u8*)a1 + 0x38, t0);
    ReserveU32HeapArray(a5, (u64)r0);
    u64 v0 = self->mUnk10;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x50);
    if ((u32)v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);
        u64 t1 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x30u);
        At<void*>(frame, 0x8) = (u8*)a1 + 0x570160;
        u64 l0 = v2;
        for (;;) {
            if (At<u32>((void*)l0, 0) == (u32)a2) {
                new ((frame + 0x18)) Result(Fn_71006A9B54((u8*)a1 + 0x38, (u8*)l0 + 0x4));
                for (;;) {
                    u32 v4 = At<u32>(frame, 0x18);
                    u64 v5 = At<u64>(frame, 0x20);
                    u64 v6 = At<u64>(frame, 0x28);
                    if ((u32)(v4 + 1) != 0) {
                        u32 m0;
                        if (v5 != v6) {
                            u32 v7 = At<u32>((void*)v5, 0x20);  // cold
                            At<u64>(frame, 0x20) = At<u64>((void*)v5, 0x8);  // cold
                            m0 = v7;  // cold
                        } else {
                            At<u32>(frame, 0x18) = 0xFFFFFFFF;
                            m0 = v4;
                        }
                        u32 r3 = Fn_710020A910((u8*)a1 + 0x38, self->mUnk20, (u64)m0);
                        if (((r3 >> 0) & 1) == 0) {
                            continue;
                        }
                        u64 m7;
                        if ((u64)m0 == 0xFFFFFFFFull) {
                            m7 = 0;  // cold
                        } else {
                            u64 v10 = At<u64>(frame, 0x8);
                            u64 t2 = (u64)((u64)m0 & 0x1FFFFull);
                            u64 t4 = (u64)((u8*)v10) + (t2 << 4);
                            u64 v11 = At<u64>((void*)t4, 0);
                            u64 m5;
                            if (v11 == 0) {
                                m5 = 0;  // cold
                            } else {
                                u32 v12 = At<u32>((void*)v11, 0x18);
                                u64 m3;
                                if ((u64)v12 != (u64)m0) {
                                    m3 = 0;  // cold
                                } else {
                                    u32 t5 = (u32)(((u32)At<u8>((void*)v11, 0x1C)) & 6);
                                    u64 m2 = t5 != 2 ? 0 : At<u64>((void*)v11, 0x20);
                                    m3 = m2;
                                }
                                m5 = m3;
                            }
                            m7 = m5;
                        }
                        u64 r4 = ResolveParamObject062890((u64)m0, a1);
                        if (m7 == 0) {
                            continue;
                        }
                        if (r4 == 0) {
                            continue;
                        }
                        u64 v15 = At<u64>(frame, 0x10);
                        u32 v16 = At<u32>((void*)r4, 0x18);
                        u64 v18 = At<u64>((void*)At<u64>((void*)v15, 0), 0x10);
                        u32 r5 = ((u32 (*)(u64, void*, u64))v18)(v15, (u8*)a1 + 0x38, (u64)v16);
                        if (((r5 >> 0) & 1) == 0) {
                            continue;
                        }
                        if (r4 != m7) {
                            u64 v19 = At<u64>(loc0, 0);  // cold
                            u32 v20 = At<u32>((void*)m7, 0x18);  // cold
                            u64 v22 = At<u64>((void*)At<u64>((void*)v19, 0), 0x10);  // cold
                            u32 r6 = ((u32 (*)(u64, void*, u64))v22)(v19, (u8*)a1 + 0x38, (u64)v20);  // cold
                            if (((r6 >> 0) & 1) != 0) {  // cold
                                Fn_71003821FC(a5, (u8*)r4 + 0x18);  // cold
                                continue;
                            }
                            continue;
                        }
                        Fn_71003821FC(a5, (u8*)r4 + 0x18);
                        continue;
                    }
                    if (v5 == v6) {
                        break;
                    }
                    u32 m9;
                    if (v5 != v6) {
                        u32 v23 = At<u32>((void*)v5, 0x20);  // cold
                        At<u64>(frame, 0x20) = At<u64>((void*)v5, 0x8);  // cold
                        m9 = v23;  // cold
                    } else {
                        At<u32>(frame, 0x18) = 0xFFFFFFFF;
                        m9 = v4;
                    }
                    u32 r9 = Fn_710020A910((u8*)a1 + 0x38, self->mUnk20, (u64)m9);
                    if (((r9 >> 0) & 1) == 0) {
                        continue;
                    }
                    u64 m16;
                    if ((u64)m9 == 0xFFFFFFFFull) {
                        m16 = 0;  // cold
                    } else {
                        u64 v26 = At<u64>(frame, 0x8);
                        u64 t6 = (u64)((u64)m9 & 0x1FFFFull);
                        u64 t8 = (u64)((u8*)v26) + (t6 << 4);
                        u64 v27 = At<u64>((void*)t8, 0);
                        u64 m14;
                        if (v27 == 0) {
                            m14 = 0;  // cold
                        } else {
                            u32 v28 = At<u32>((void*)v27, 0x18);
                            u64 m12;
                            if ((u64)v28 != (u64)m9) {
                                m12 = 0;  // cold
                            } else {
                                u32 t9 = (u32)(((u32)At<u8>((void*)v27, 0x1C)) & 6);
                                u64 m11 = t9 != 2 ? 0 : At<u64>((void*)v27, 0x20);
                                m12 = m11;
                            }
                            m14 = m12;
                        }
                        m16 = m14;
                    }
                    u64 r10 = ResolveParamObject062890((u64)m9, a1);
                    if (m16 == 0) {
                        continue;
                    }
                    if (r10 == 0) {
                        continue;
                    }
                    u64 v31 = At<u64>(frame, 0x10);
                    u32 v32 = At<u32>((void*)r10, 0x18);
                    u64 v34 = At<u64>((void*)At<u64>((void*)v31, 0), 0x10);
                    u32 r11 = ((u32 (*)(u64, void*, u64))v34)(v31, (u8*)a1 + 0x38, (u64)v32);
                    if (((r11 >> 0) & 1) == 0) {
                        continue;
                    }
                    if (r10 != m16) {
                        u64 v35 = At<u64>(loc0, 0);  // warm 1
                        u32 v36 = At<u32>((void*)m16, 0x18);  // warm 1
                        u64 v37 = At<u64>((void*)v35, 0);  // warm 1
                        u64 v38 = At<u64>((void*)v37, 0x10);  // warm 1
                        u32 r12 = ((u32 (*)(u64, void*, u64))v38)(v35, (u8*)a1 + 0x38, (u64)v36);  // warm 1
                        if (((r12 >> 0) & 1) != 0) {  // warm 1
                            Fn_71003821FC(a5, (u8*)r10 + 0x18);  // warm 1
                            continue;
                        }
                        continue;
                    }
                    Fn_71003821FC(a5, (u8*)r10 + 0x18);
                }
            }
            if ((u64)l0 + 0x30 != t1) {
                l0 = (u64)((u64)l0 + 0x30);
                continue;
            }
            break;
        }
    }
}
