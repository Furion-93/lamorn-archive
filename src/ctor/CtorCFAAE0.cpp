// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71006BAB18(void*, void*, u64) __asm__("Fn_71006BAB18");
u64 Fn_Crc32String304C98(u64) __asm__("_Z17Crc32String304C98PKc");
void Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjCFAAE0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x38];
    u32 mUnkD4;  // 0xD4
};

u64 InitCFAAE0(ObjCFAAE0* self, u8* a1);

// 0x7100CFAAE0
u64 InitCFAAE0(ObjCFAAE0* self, u8* a1) {
    Fn_PruneEntries406FE8(self);
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m10;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m1;
        if (v1 == t0) {
            m1 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m1 = t2;
        }
        m10 = m1;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0xBCA078F7u) {
                u64 t4 = (u64)(v1 + (v2 << 2));
                if ((u8*)l0 == (u8*)t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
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
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m10 = m4;
    }
    u32 v6 = At<u32>((void*)m10, 0x0);
    self->mUnk90 = v6;
    if ((u32)(v6 + 0x1u) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
    } else {
        u64 v7 = At<u64>((void*)v0, 0xF0);
        u64 v8 = (u64)(s32)At<u32>((void*)v0, 0xE8);
        u64 m23;
        if ((u32)v8 == 0) {
            u64 t8 = (u64)(v7 + (v8 << 2));
            u64 m14;
            if (v7 == t8) {
                m14 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v9 = At<u64>((void*)v0, 0xB0);
                u64 t9 = (u64)(v7 - v7);
                u64 t10 = (u64)(v9 + t9);
                m14 = t10;
            }
            m23 = m14;
        } else {
            u64 t11 = (u64)(v8 << 2);
            u64 m17;
            u64 l2 = v7;
            u64 l3 = t11;
            for (;;) {
                u32 v10 = At<u32>((void*)l2, 0x0);
                if (v10 == 0x2095A979u) {
                    u64 t12 = (u64)&((f32*)(v7))[v8];
                    if ((u8*)l2 == (u8*)t12) {
                        m17 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v11 = At<u64>((void*)v0, 0xB0);
                        u64 t13 = (u64)(l2 - v7);
                        u64 t14 = (u64)(v11 + t13);
                        m17 = t14;
                        break;
                    }
                } else {
                    u64 t15 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = t15;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m17 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m23 = m17;
        }
        u32 v12 = At<u32>((void*)m23, 0x0);
        self->mUnk94 = v12;
        if ((u32)(v12 + 0x1u) == 0) {
            return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
        } else {
            u64 v13 = At<u64>((void*)v0, 0xF0);
            u64 v14 = (u64)(s32)At<u32>((void*)v0, 0xE8);
            u64 m37;
            if ((u32)v14 == 0) {
                u64 t16 = (u64)(v13 + (v14 << 2));
                u64 m26;
                if (v13 == t16) {
                    m26 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v15 = At<u64>((void*)v0, 0xB0);
                    u64 t17 = (u64)(v13 - v13);
                    u64 t18 = (u64)(v15 + t17);
                    m26 = t18;
                }
                m37 = m26;
            } else {
                u64 t19 = (u64)(v14 << 2);
                u64 m30;
                u64 l4 = v13;
                u64 l5 = t19;
                for (;;) {
                    u32 v16 = At<u32>((void*)l4, 0x0);
                    if (v16 == 0x6548CFCCu) {
                        u64 t20 = (u64)(v13 + (v14 << 2));
                        if ((u8*)l4 == (u8*)t20) {
                            m30 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v17 = At<u64>((void*)v0, 0xB0);
                            u64 t21 = (u64)(l4 - v13);
                            u64 t22 = (u64)(v17 + t21);
                            m30 = t22;
                            break;
                        }
                    } else {
                        u64 t23 = (u64)(l5 - 0x4ull);
                        if (l5 != 0x4ull) {
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x4;
                            u64 nl5 = t23;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m30 = (u64)(u64)G_71013CE3C0;
                            break;
                        }
                    }
                }
                m37 = m30;
            }
            u32 v18 = At<u32>((void*)m37, 0x0);
            self->mUnk98 = v18;
            if ((u32)(v18 + 0x1u) == 0) {
                return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);
            } else {
                u64 v19 = self->mUnk30;
                u64 v20 = At<u64>((void*)v19, 0x80);
                u64 r4 = Fn_Crc32String304C98(v20);
                self->mUnkD4 = (u32)r4;
                return r4;
            }
        }
    }
}
