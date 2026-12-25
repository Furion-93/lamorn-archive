// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
void Fn_710074C398(u64, void*, u64) __asm__("Fn_710074C398");

struct ObjF0D6FC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x68];
    u8 mUnk80;  // 0x80
};

void Fn_7100F0D6FC(ObjF0D6FC* self, u8* a1) __asm__("Fn_7100F0D6FC");

// 0x7100F0D6FC
void Fn_7100F0D6FC(ObjF0D6FC* self, u8* a1) {
    alignas(8) u8 loc18[0x78];
    alignas(16) u8 loc0[0x18];
    u32 v0 = (u32)self->mUnk80;
    if (v0 == 0) {
        u64 v1 = self->mUnk10;
        self->mUnk80 = 0x1;
        At<void*>(loc18, 0x58) = self;
        At<void*>(loc18, 0x60) = (u8*)a1 + 0x38;
        At<u32>(loc18, 0x68) = 0x67F75414;
        u64 v2 = At<u64>((void*)v1, 0x58);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x50);
        At<void*>(loc0, 0x10) = (loc18 + 0x50);
        At<void*>(loc18, 0x50) = (u8*)v1 + 0x40;
        At<u64>(loc18, 0x70) = 0x0;
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
        At<u8>(loc18, 0x18) = 0x0;
        At<u32>(loc18, 0x20) = 0xFFFFFFFF;
        At<u32>(loc18, 0x48) = 0xFFFFFFFF;
        At<u64>(loc18, 0x28) = 0x0;
        At<u64>(loc18, 0x30) = 0x0;
        At<u64>(loc18, 0x38) = 0x0;
        At<u64>(loc18, 0x40) = 0x0;
        At<u64>(loc0, 0x0) = v2;
        At<u64>(loc0, 0x8) = t0;
        u64 m7;
        u64 m6;
        if ((u32)v3 == 0) {
            m7 = v2;
            m6 = t0;
        } else {
            Fn_7100065950((u64)(u64)(loc18 + 0x50), (loc0 + 0x0), t0, (loc18 + 0x0));
            u64 v4 = At<u64>(loc0, 0x0);
            u64 v5 = At<u64>(loc0, 0x8);
            m7 = v4;
            m6 = v5;
        }
        if (!(m7 == m6)) {
            for (;;) {
                u32 v6 = At<u32>(loc18, 0x48);
                EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v6);
                if (ent0) {
                    u64 v7 = (u64)ent0;
                    u64 v10 = At<u64>((void*)v7, 0x20);
                    if (!(v10 == 0)) {
                        u64 v11 = At<u64>((void*)v10, 0xF0);
                        u64 v12 = (u64)(s32)At<u32>((void*)v10, 0xE8);
                        u64 m18;
                        if ((u32)v12 == 0) {
                            u64 t5 = (u64)(v11 + (v12 << 2));  // cold
                            u64 m8;  // cold
                            if (v11 == t5) {  // cold
                                m8 = (u64)(u64)G_71013CE3C0;
                            } else {  // cold
                                u64 v13 = At<u64>((void*)v10, 0xB0);
                                u64 t6 = (u64)(v11 - v11);
                                u64 t7 = (u64)(v13 + t6);
                                m8 = t7;
                            }
                            m18 = m8;  // cold
                        } else {
                            u64 t8 = (u64)(v12 << 2);
                            u64 m14;
                            u64 l1 = v11;
                            u64 l2 = t8;
                            for (;;) {
                                u32 v14 = At<u32>((void*)l1, 0x0);
                                if (v14 == 0xB2DA6936u) {
                                    u64 t9 = (u64)&((f32*)(v11))[v12];
                                    if (l1 == t9) {
                                        m14 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    } else {
                                        u64 v15 = At<u64>((void*)v10, 0xB0);
                                        u64 t10 = (u64)(l1 - v11);
                                        u64 t11 = (u64)(v15 + t10);
                                        m14 = t11;
                                        break;
                                    }
                                } else {
                                    u64 t12 = (u64)(l2 - 0x4ull);
                                    if (l2 != 0x4ull) {
                                        u64 nl1 = (u64)((u64)l1 + 0x4);
                                        u64 nl2 = t12;
                                        l1 = nl1;
                                        l2 = nl2;
                                        continue;
                                    } else {
                                        m14 = (u64)(u64)G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m18 = m14;
                        }
                        u32 v16 = At<u32>((void*)m18, 0x0);
                        EntityBase* ent1 = FindTypedEntityOnce((EntityWorld*)a1, v16, 0xB2DA6936u);
                        if (ent1) {
                            u64 v17 = (u64)ent1;
                            u32 v22 = (u32)At<u8>((void*)v17, 0x1C);
                            u32 t17 = (u32)(v22 & 0xF8u);
                            if (!(t17 != 0xD8u)) {
                                Fn_710074C398(v17, a1, 0x1);
                            }
                        }
                    }
                }
                u64 v23 = At<u64>(loc0, 0x8);
                u64 v24 = At<u64>(loc0, 0x10);
                Fn_7100065950(v24, (loc0 + 0x0), v23, (loc18 + 0x0));
                u64 v25 = At<u64>(loc0, 0x0);
                u64 v26 = At<u64>(loc0, 0x8);
                if (v25 != v26) {
                    continue;
                } else {
                    break;
                }
            }
        }
        return;
    } else {
        return;
    }
}
