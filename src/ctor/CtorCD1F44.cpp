// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100153C3C(u64, void*, u32, u64, u32, f32, f32, f32, f32) __asm__("Fn_7100153C3C");
void Fn_710041D920(void*) __asm__("Fn_710041D920");
u64 Fn_71009877B0(u64, void*) __asm__("Fn_71009877B0");
u64 Fn_FindIdInSlot(u64, u32) __asm__("_Z12FindIdInSlotPK12IdListCursorj");

struct ObjCD1F44 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x21];
    u8 mUnk6D;  // 0x6D
    u8 mPad6E[0x6];
    u32 mUnk74;  // 0x74
    u8 mUnk78;  // 0x78
};

void Fn_7100CD1F44(ObjCD1F44* self, u8* a1, u32 a2, u64 a3, f32 f0) __asm__("Fn_7100CD1F44");

// 0x7100CD1F44
void Fn_7100CD1F44(ObjCD1F44* self, u8* a1, u32 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x20];
    void* m119;
    void* m118;
    if ((u32)a2 == 0x2u) {
        self->mUnk6D = 0x0;
        m119 = self;
        m118 = a1;
    } else {
        void* m111;
        void* m110;
        if ((u32)a2 == 0) {
            self->mUnk78 = 0x0;
            self->mUnk6D = 0x1;
            u32 v0 = self->mUnk48;
            void* m103;
            EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v0, 0x81718106u);
            if (ent0) {
                u64 v1 = (u64)ent0;
                u64 r1 = Fn_71009877B0(v1, a1);
                if (!(r1 == 0)) {
                    u32 v6 = At<u32>((void*)r1, 0x258);
                    if (!(((v6 >> 31) & 1) != 0)) {
                        u64 v7 = At<u64>((void*)r1, 0x30);
                        u32 v8 = At<u32>((void*)v7, 0x18);
                        if (!((s32)v8 <= (s32)v6)) {
                            u64 v9 = At<u64>((void*)v7, 0x20);
                            if (!(v9 == 0)) {
                                u64 t4 = (u64)(v9 + (u64)(u64)(u32)v6 * (u64)(u64)(u32)0x1D8u);
                                u64 v10 = At<u64>((void*)t4, 0x128);
                                if (!(v10 == 0)) {
                                    u64 v11 = self->mUnk30;
                                    u32 v12 = At<u32>((void*)v11, 0x44);
                                    if (v12 == 0x1344B4AAu) {
                                        u32 v13 = self->mUnk38;  // warm 300
                                        u64 t5 = (u64)((u64)v13 & 0x1FFFFull);  // warm 300
                                        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];  // warm 300
                                        u64 v14 = At<u64>((void*)t7, 0x0);  // warm 300
                                        u64 v15 = At<u64>((void*)v14, 0x0);  // warm 300
                                        u64 v16 = At<u64>((void*)v15, 0x10);  // warm 300
                                        ((void (*)(u64))v16)(v14);  // warm 300
                                        u64 v17 = At<u64>((void*)v14, 0x2E8);  // warm 300
                                        u64 v18 = At<u64>((void*)t4, 0x118);  // warm 300
                                        u64 v19 = At<u64>((void*)v17, 0x0);  // warm 300
                                        At<u64>(frame, 0x0) = v18;  // warm 300
                                        u64 v20 = At<u64>((void*)t4, 0x120);  // warm 300
                                        u64 v21 = At<u64>((void*)v19, 0x8);  // warm 300
                                        At<u64>(frame, 0x8) = v20;  // warm 300
                                        u64 v22 = At<u64>((void*)t4, 0x128);  // warm 300
                                        At<u64>(frame, 0x10) = v22;  // warm 300
                                        if (v20 != 0) {  // warm 300
                                            for (;;) {
                                                u32 t8 = __atomic_load_n((u32*)((u8*)v20 + 0x8), __ATOMIC_ACQUIRE);
                                                u32 t9 = (u32)(t8 + 0x1u);
                                                u32 t10 = t8;
                                                u32 t11 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v20 + 0x8), &t10, t9, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                if (t11 != 0) {
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                        u32 v23 = At<u32>((void*)t4, 0x128);  // warm 300
                                        u32 m7;  // warm 300
                                        if ((s32)v23 < (s32)0x1u) {  // warm 300
                                            m7 = 0x811C9DC5;
                                        } else {  // warm 300
                                            u64 v24 = At<u64>((void*)t4, 0x118);
                                            u32 m4;
                                            u64 l0 = 0x811C9DC5;
                                            u64 l1 = v24;
                                            u64 l2 = (u64)v23;
                                            for (;;) {
                                                u32 v25 = (u32)At<u8>((void*)l1, 0x0);
                                                u32 t12 = (u32)((u32)l2 - 0x1u);
                                                u32 t13 = (u32)((u32)l0 ^ v25);
                                                u32 t14 = (u32)(t13 * 0x1000193u);
                                                if ((u32)l2 != 0x1u) {
                                                    u64 nl0 = (u64)t14;
                                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                                                    u64 nl2 = (u64)t12;
                                                    l0 = nl0;
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    continue;
                                                } else {
                                                    m4 = t14;
                                                    break;
                                                }
                                            }
                                            m7 = m4;
                                        }
                                        At<u32>(frame, 0x18) = m7;  // warm 300
                                        u64 v26 = At<u64>((void*)v21, 0x8);  // warm 300
                                        u64 r3 = Fn_FindIdInSlot(v26, (u64)m7);  // warm 300
                                        self->mUnk74 = (u32)r3;  // warm 300
                                        u64 t15 = (u64)(r3 >> 32);  // warm 300
                                        self->mUnk78 = (u8)(u32)t15;  // warm 300
                                        Fn_710041D920((frame + 0x0));  // warm 300
                                    } else {
                                        u32 v27 = At<u32>((void*)r1, 0x264);
                                        if (!(v27 != v12)) {
                                            u32 v28 = self->mUnk38;
                                            u64 t16 = (u64)((u64)v28 & 0x1FFFFull);
                                            u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
                                            u64 v29 = At<u64>((void*)t18, 0x0);
                                            u64 v30 = At<u64>((void*)v29, 0x0);
                                            u64 v31 = At<u64>((void*)v30, 0x10);
                                            ((void (*)(u64))v31)(v29);
                                            u64 v32 = At<u64>((void*)v29, 0x2E8);
                                            u64 v33 = At<u64>((void*)t4, 0x118);
                                            u64 v34 = At<u64>((void*)v32, 0x0);
                                            At<u64>(frame, 0x0) = v33;
                                            u64 v35 = At<u64>((void*)t4, 0x120);
                                            u64 v36 = At<u64>((void*)v34, 0x8);
                                            At<u64>(frame, 0x8) = v35;
                                            u64 v37 = At<u64>((void*)t4, 0x128);
                                            At<u64>(frame, 0x10) = v37;
                                            if (v35 != 0) {
                                                for (;;) {
                                                    u32 t19 = __atomic_load_n((u32*)((u8*)v35 + 0x8), __ATOMIC_ACQUIRE);
                                                    u32 t20 = (u32)(t19 + 0x1u);
                                                    u32 t21 = t19;
                                                    u32 t22 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v35 + 0x8), &t21, t20, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                                                    if (t22 != 0) {
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            u32 v38 = At<u32>((void*)t4, 0x128);
                                            u32 m17;
                                            if ((s32)v38 < (s32)0x1u) {
                                                m17 = 0x811C9DC5;
                                            } else {
                                                u64 v39 = At<u64>((void*)t4, 0x118);
                                                u32 m14;
                                                u64 l3 = 0x811C9DC5;
                                                u64 l4 = v39;
                                                u64 l5 = (u64)v38;
                                                for (;;) {
                                                    u32 v40 = (u32)At<u8>((void*)l4, 0x0);
                                                    u32 t23 = (u32)((u32)l5 - 0x1u);
                                                    u32 t24 = (u32)((u32)l3 ^ v40);
                                                    u32 t25 = (u32)(t24 * 0x1000193u);
                                                    if ((u32)l5 != 0x1u) {
                                                        u64 nl3 = (u64)t25;
                                                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x1;
                                                        u64 nl5 = (u64)t23;
                                                        l3 = nl3;
                                                        l4 = nl4;
                                                        l5 = nl5;
                                                        continue;
                                                    } else {
                                                        m14 = t25;
                                                        break;
                                                    }
                                                }
                                                m17 = m14;
                                            }
                                            At<u32>(frame, 0x18) = m17;
                                            u64 v41 = At<u64>((void*)v36, 0x8);
                                            u64 r6 = Fn_FindIdInSlot(v41, (u64)m17);
                                            self->mUnk74 = (u32)r6;
                                            u64 t26 = (u64)(r6 >> 32);
                                            self->mUnk78 = (u8)(u32)t26;
                                            Fn_710041D920((frame + 0x0));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            m103 = a1;
            m111 = self;
            m110 = m103;
        } else {
            m111 = self;
            m110 = a1;
        }
        m119 = m111;
        m118 = m110;
    }
    u32 v42 = At<u32>((void*)m119, 0x38);
    u64 t27 = (u64)((u64)v42 & 0x1FFFFull);
    u64 t28 = (u64)((u64)(u64)m118 + (t27 << 4));
    u64 t29 = (u64)((u8*)t28) + 0x570160ull;
    u64 v43 = At<u64>((void*)t29, 0x0);
    u64 v44 = At<u64>((void*)v43, 0x0);
    u64 v45 = At<u64>((void*)v44, 0x10);
    Floats4f r8 = ((Floats4f (*)(u64))v45)(v43);
    u64 v46 = At<u64>((void*)v43, 0x2E8);
    u32 v47 = At<u32>((void*)m119, 0x74);
    u64 v48 = At<u64>((void*)v46, 0x0);
    u32 v49 = (u32)At<u8>((void*)m119, 0x78);
    u32 t30 = (u32)((v49 != 0x0u) ? v47 : ~0x0u);
    Fn_7100153C3C(v48, m118, (u64)(u32)a2, a3, (u64)t30, f0, r8.f1, r8.f2, r8.f3);
}
