// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Fixed by hand: gen_ctor declared the vtable getter calls to return Floats4f (the unused float arguments carried
// through) and compared 0 instead of their w0 (`if (0x0u != 0x...)`); now u64 results, the floats keep their value.
// Status M: equiv (same options) 77 % / 76 % without differences, 16 of 24 mutants differ (8 not reached).
#include "types.h"
#include "util/Heap.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern const u32 G_71013D16C4 __asm__("g_71013D16C4");
extern const u32 G_71013D1768 __asm__("g_71013D1768");
extern u8 G_71017BDB00[] __asm__("g_71017BDB00");
u64 Fn_710008307C(u64, void*, u32, void*) __asm__("Fn_710008307C");
Floats4f Fn_71001C2C70(u64, void*, u32, u32, void*) __asm__("Fn_71001C2C70");
void Fn_Free(u64) __asm__("_Z4FreePv");

struct ObjBB39A0 {
    u8 mData[1];
};

u32 InitBB39A0(ObjBB39A0* self, u64 a1, u64 a2);

// 0x7100BB39A0
u32 InitBB39A0(ObjBB39A0* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x80];
    u32 m54;
    if ((u32)((u32)a1 + 0x1u) == 0) {
        m54 = 0xFFFFFFFF;
    } else {
        u64 t0 = (u64)((u64)a1 & 0x1FFFFull);
        u64 t1 = (u64)(t0 << 4);
        u64 t2 = (u64)((u8*)self + 0x570160) + t1;
        u64 v0 = At<u64>((void*)t2, 0x0);
        u32 m51;
        if (v0 == 0) {
            m51 = 0xFFFFFFFF;
        } else {
            u32 v1 = At<u32>((void*)v0, 0x18);
            u32 m48;
            if (v1 != (u32)a1) {
                m48 = 0xFFFFFFFF;
            } else {
                u32 v2 = (u32)At<u8>((void*)v0, 0x1C);
                u32 t3 = (u32)(v2 & 0x6u);
                u32 m45;
                if (t3 != 0x2u) {
                    m45 = 0xFFFFFFFF;
                } else {
                    u64 v3 = At<u64>((void*)v0, 0x0);
                    u64 v4 = At<u64>((void*)v3, 0x10);
                    u64 r0 = ((u64 (*)(u64))v4)(v0);
                    u32 m42;
                    if ((u32)r0 != 0x4FE57689u) {
                        m42 = 0xFFFFFFFF;
                    } else {
                        u32 v5 = G_71013D16C4;
                        At<u64>(frame, 0x0) = 0x0;
                        At<u64>(frame, 0x8) = 0x0;
                        Floats4f r1 = Fn_71001C2C70(v0, (u8*)self + 0x38, (u64)v5, 0x1349E5AC, (frame + 0x0));
                        u32 v6 = At<u32>(frame, 0x0);
                        u64 v7 = At<u64>(frame, 0x8);
                        u32 m39;
                        if (v6 != 0) {
                            u64 t4 = (u64)((u64)a2 & 0x1FFFFull);
                            u64 t5 = (u64)((u64)(u64)((u8*)self + 0x570160) + (t4 << 4));
                            u32 m32;
                            u64 l5 = v7;
                            for (;;) {
                                u32 v8 = At<u32>((void*)l5, 0x0);
                                if ((u32)(v8 + 0x1u) == 0) {
                                    u64 v9 = At<u64>(frame, 0x8);
                                    u64 v10 = (u64)(s32)At<u32>(frame, 0x0);
                                    u64 t6 = (u64)(v9 + (v10 << 2));
                                    if ((u64)(u64)((u8*)l5 + 0x4) == t6) {
                                        if (v9 != 0) {
                                            HeapFree((void*)v9);
                                        }
                                        m32 = 0xFFFFFFFF;
                                        break;
                                    } else {
                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                        l5 = nl5;
                                        continue;
                                    }
                                } else {
                                    u64 t12 = (u64)((u64)v8 & 0x1FFFFull);
                                    u64 t13 = (u64)(t12 << 4);
                                    u64 t14 = (u64)((u8*)self + 0x570160) + t13;
                                    u64 v17 = At<u64>((void*)t14, 0x0);
                                    if (v17 == 0) {
                                        u64 v18 = At<u64>(frame, 0x8);
                                        u64 v19 = (u64)(s32)At<u32>(frame, 0x0);
                                        u64 t15 = (u64)(v18 + (v19 << 2));
                                        if ((u64)(u64)((u8*)l5 + 0x4) == t15) {
                                            if (v18 != 0) {
                                                HeapFree((void*)v18);
                                            }
                                            m32 = 0xFFFFFFFF;
                                            break;
                                        } else {
                                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                            l5 = nl5;
                                            continue;
                                        }
                                    } else {
                                        u32 v26 = At<u32>((void*)v17, 0x18);
                                        if (v26 != v8) {
                                            u64 v27 = At<u64>(frame, 0x8);
                                            u64 v28 = (u64)(s32)At<u32>(frame, 0x0);
                                            u64 t21 = (u64)(v27 + (v28 << 2));
                                            if ((u64)(u64)((u8*)l5 + 0x4) == t21) {
                                                if (v27 != 0) {
                                                    HeapFree((void*)v27);
                                                }
                                                m32 = 0xFFFFFFFF;
                                                break;
                                            } else {
                                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                                l5 = nl5;
                                                continue;
                                            }
                                        } else {
                                            u32 v35 = (u32)At<u8>((void*)v17, 0x1C);
                                            u32 t27 = (u32)(v35 & 0x6u);
                                            if (t27 != 0x2u) {
                                                u64 v36 = At<u64>(frame, 0x8);
                                                u64 v37 = (u64)(s32)At<u32>(frame, 0x0);
                                                u64 t28 = (u64)(v36 + (v37 << 2));
                                                if ((u64)(u64)((u8*)l5 + 0x4) == t28) {
                                                    if (v36 != 0) {
                                                        HeapFree((void*)v36);
                                                    }
                                                    m32 = 0xFFFFFFFF;
                                                    break;
                                                } else {
                                                    u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                                    l5 = nl5;
                                                    continue;
                                                }
                                            } else {
                                                u64 v44 = At<u64>((void*)v17, 0x0);
                                                u64 v45 = At<u64>((void*)v44, 0x10);
                                                u64 r6 = ((u64 (*)(u64))v45)(v17);
                                                if ((u32)r6 != 0x1349E5ACu) {
                                                    u64 v46 = At<u64>(frame, 0x8);
                                                    u64 v47 = (u64)(s32)At<u32>(frame, 0x0);
                                                    u64 t34 = (u64)(v46 + (v47 << 2));
                                                    if ((u64)(u64)((u8*)l5 + 0x4) == t34) {
                                                        if (v46 != 0) {
                                                            HeapFree((void*)v46);
                                                        }
                                                        m32 = 0xFFFFFFFF;
                                                        break;
                                                    } else {
                                                        u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                                        l5 = nl5;
                                                        continue;
                                                    }
                                                } else {
                                                    u32 v54 = (u32)At<u8>((void*)v17, 0x1C);
                                                    u32 t40 = (u32)(v54 & 0xF8u);
                                                    if (t40 != 0xD8u) {
                                                        u64 v55 = At<u64>(frame, 0x8);
                                                        u64 v56 = (u64)(s32)At<u32>(frame, 0x0);
                                                        u64 t41 = (u64)(v55 + (v56 << 2));
                                                        if ((u64)(u64)((u8*)l5 + 0x4) == t41) {
                                                            if (v55 != 0) {
                                                                HeapFree((void*)v55);
                                                            }
                                                            m32 = 0xFFFFFFFF;
                                                            break;
                                                        } else {
                                                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                                            l5 = nl5;
                                                            continue;
                                                        }
                                                    } else {
                                                        u32 m26;
                                                        if ((u32)((u32)a2 + 0x1u) == 0) {
                                                            m26 = 0xFFFFFFFF;
                                                        } else {
                                                            u64 v63 = At<u64>((void*)t5, 0x0);
                                                            u32 m25;
                                                            if (v63 == 0) {
                                                                m25 = 0xFFFFFFFF;
                                                            } else {
                                                                u32 v64 = At<u32>((void*)v63, 0x18);
                                                                u32 m23;
                                                                if (v64 != (u32)a2) {
                                                                    m23 = 0xFFFFFFFF;
                                                                } else {
                                                                    u32 v65 = (u32)At<u8>((void*)v63, 0x1C);
                                                                    u32 t47 = (u32)(v65 & 0x6u);
                                                                    u32 m21;
                                                                    if (t47 != 0x2u) {
                                                                        m21 = 0xFFFFFFFF;
                                                                    } else {
                                                                        u64 v66 = At<u64>((void*)v63, 0x20);
                                                                        void* m20;
                                                                        if (v66 != 0) {
                                                                            m20 = (u8*)v66 + 0x18;
                                                                        } else {
                                                                            m20 = G_71013CE3C0;
                                                                        }
                                                                        u32 v67 = At<u32>((void*)m20, 0x0);
                                                                        m21 = v67;
                                                                    }
                                                                    m23 = m21;
                                                                }
                                                                m25 = m23;
                                                            }
                                                            m26 = m25;
                                                        }
                                                        u32 v68 = G_71013D1768;
                                                        At<void*>(frame, 0x10) = G_71017BDB00;
                                                        At<u32>(frame, 0x18) = m26;
                                                        u64 r9 = Fn_710008307C(v17, (u8*)self + 0x38, (u64)v68, (frame + 0x10));
                                                        if ((u32)((u32)r9 + 0x1u) != 0) {
                                                            u64 v69 = At<u64>(frame, 0x8);
                                                            u32 v70 = At<u32>((void*)l5, 0x0);
                                                            Fn_Free(v69);
                                                            m32 = v70;
                                                            break;
                                                        } else {
                                                            u64 v71 = At<u64>(frame, 0x8);
                                                            u64 v72 = (u64)(s32)At<u32>(frame, 0x0);
                                                            u64 t48 = (u64)(v71 + (v72 << 2));
                                                            if ((u64)(u64)((u8*)l5 + 0x4) == t48) {
                                                                if (v71 != 0) {
                                                                    HeapFree((void*)v71);
                                                                }
                                                                m32 = 0xFFFFFFFF;
                                                                break;
                                                            } else {
                                                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x4;
                                                                l5 = nl5;
                                                                continue;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            m39 = m32;
                        } else {
                            if (v7 != 0) {
                                HeapFree((void*)v7);
                            }
                            m39 = 0xFFFFFFFF;
                        }
                        m42 = m39;
                    }
                    m45 = m42;
                }
                m48 = m45;
            }
            m51 = m48;
        }
        m54 = m51;
    }
    return m54;
}
