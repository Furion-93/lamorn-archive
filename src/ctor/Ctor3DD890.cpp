// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
void Fn_7100230F70(void*) __asm__("Fn_7100230F70");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
Result Fn_71003DD130(void*) __asm__("Fn_71003DD130");
u64 Fn_71003DDAA8(u64, void*) __asm__("Fn_71003DDAA8");
u64 Fn_71003DDB8C(u64, void*, void*, void*) __asm__("Fn_71003DDB8C");

struct Obj3DD890 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_71003DD890(Obj3DD890* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71003DD890");

// 0x71003DD890
u32 Fn_71003DD890(Obj3DD890* self, u8* a1, u8* a2, u8* a3) {
    alignas(8) u8 loc8[0x1C8];
    u64 v0 = self->mUnk10;
    At<void*>(loc8, 0x138) = self;
    At<void*>(loc8, 0x140) = (u8*)a1 + 0x38;
    At<void*>(loc8, 0x130) = (u8*)v0 + 0x40;
    At<u32>(loc8, 0x148) = 0xA294E192;
    At<void*>(loc8, 0x150) = (loc8 + 0x158);
    At<void*>(loc8, 0x158) = G_71017BDB50;
    new ((loc8 + 0x20)) Result(Fn_71003DD130((loc8 + 0x130)));
    u64 v1 = At<u64>(loc8, 0x20);
    u64 v2 = At<u64>(loc8, 0x28);
    u64 m94;
    if (v1 != v2) {
        u64 m86;
        u64 l0 = 0x0;
        for (;;) {
            u32 v3 = At<u32>(loc8, 0x128);
            u64 r1 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v3);
            u64 m78;
            if (r1 == 0) {
                m78 = l0;
            } else {
                u64 v4 = At<u64>((void*)r1, 0x20);
                u64 m65;
                if (v4 == 0) {
                    m65 = l0;
                } else {
                    u64 r2 = Fn_71003DDAA8(v4, a1);
                    u64 m52;
                    if (r2 == 0) {
                        m52 = l0;
                    } else {
                        u32 v5 = At<u32>(a3, 0x0);
                        void* m28;
                        u64 m27;
                        u64 m39;
                        u64 m20;
                        if (v5 == 0x1344B4AAu) {
                            u64 v6 = At<u64>(a2, 0x0);
                            u64 v7 = At<u64>(a2, 0x8);
                            At<u64>(loc8, 0x10) = v6;
                            At<u64>(loc8, 0x18) = v7;
                            __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            Fn_71003DDB8C(r2, a1, self, (loc8 + 0x10));
                            u64 v8 = At<u64>(loc8, 0x18);
                            u32 m3;
                            u32 t5 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m3 = t5;
                            if (!((s32)m3 >= (s32)0x1u)) {
                                m28 = (loc8 + 0x18);
                                m27 = l0;
                                goto tail0;
                            }
                            m20 = l0;
                        } else {
                            u64 v9 = At<u64>(loc8, 0x108);
                            u32 v10 = At<u32>((void*)v9, 0x8);
                            u64 m12;
                            if (v5 != v10) {
                                m12 = l0;
                            } else {
                                u64 v11 = At<u64>(a2, 0x0);
                                u64 v12 = At<u64>(a2, 0x8);
                                At<u64>(loc8, 0x0) = v11;
                                At<u64>(loc8, 0x8) = v12;
                                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                u64 r4 = Fn_71003DDB8C(r2, a1, self, (loc8 + 0x0));
                                u64 v13 = At<u64>(loc8, 0x8);
                                u32 t12 = (u32)((u32)l0 | (u32)r4);
                                u32 m7;
                                u32 t14 = __atomic_sub_fetch((u32*)((u8*)v13 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m7 = t14;
                                if ((s32)m7 <= (s32)0x0u) {
                                    m28 = (loc8 + 0x8);
                                    m27 = (u64)t12;
                                    goto tail0;
                                }
                                m12 = (u64)t12;
                            }
                            m20 = m12;
                        }
                        m39 = m20;
                        goto tail1;
                        tail0:;
                        {
                            u64 v14 = At<u64>((void*)m28, 0x0);
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x8);
                            ((void (*)(u64))v16)(v14);
                            m39 = m27;
                        }
                        tail1:;
                        m52 = m39;
                    }
                    m65 = m52;
                }
                m78 = m65;
            }
            Fn_7100230F70((loc8 + 0x20));
            u64 v17 = At<u64>(loc8, 0x20);
            u64 v18 = At<u64>(loc8, 0x28);
            if (v17 == v18) {
                m86 = m78;
                break;
            } else {
                l0 = m78;
                continue;
            }
        }
        m94 = m86;
    } else {
        m94 = 0x0;
    }
    u32 v19 = (u32)At<u8>(loc8, 0x120);
    if (!(v19 == 0)) {
        u64 v20 = At<u64>(loc8, 0x110);
        u32 m102;
        u32 t18 = __atomic_sub_fetch((u32*)((u8*)v20 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m102 = t18;
        if ((s32)m102 <= (s32)0x0u) {
            u64 v21 = At<u64>(loc8, 0x110);
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x8);
            ((void (*)(u64))v23)(v21);
        }
    }
    u32 t21 = (u32)((u32)m94 & 0x1u);
    return t21;
}
