// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71019620B0[] __asm__("g_71019620B0");
extern u8 G_71019620B4[] __asm__("g_71019620B4");
extern u8 G_71019620B8[] __asm__("g_71019620B8");
extern u32 G_71019620BC __asm__("g_71019620BC");
extern u8 G_71019620C0[] __asm__("g_71019620C0");
void Fn_7101021F64(void*, u64, f32, f32) __asm__("Fn_7101021F64");
bool Fn_7101022130(void*, u64) __asm__("Fn_7101022130");
void Fn_71010221EC(void*, f32) __asm__("Fn_71010221EC");
void Fn_7101022310(void*, u64) __asm__("Fn_7101022310");
u64 Fn_7101022418(void*, u64) __asm__("Fn_7101022418");
void Fn_7101022B30(void*, void*, void*, f32) __asm__("Fn_7101022B30");
void Fn_CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj102146C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x8];
    f32 mUnk8C;  // 0x8C
    u8 mPad90[0x4];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x72];
    u8 mUnk10A;  // 0x10A
};

u64 Init102146C(Obj102146C* self, u64 a1, f32 f0);

// 0x710102146C
u64 Init102146C(Obj102146C* self, u64 a1, f32 f0) {
    u32 v0 = (u32)self->mUnk10A;
    if (v0 == 0) {
        f32 v1 = At<f32>(self, 0x84);
        f32 v2 = self->mUnk8C;
        u32 v3 = self->mUnk80;
        if (v3 == 0) {
            bool r0 = Fn_7101022130(self, a1);
            if (!r0) {
                u64 v4 = self->mUnk30;
                u32 v5 = At<u32>((void*)v4, 0x190);
                if (!(v5 > 0x4u)) {
                    switch (v5) {
                    case 0:
                        {
                            Fn_71010221EC(self, f0);
                        }
                        break;
                    case 1:
                        {
                            f32 v6 = self->mUnk8C;
                            f32 t0 = (v6 >= 0.0f) ? 1.0f : -1.0f;
                            Fn_7101021F64(self, a1, t0, f0);
                        }
                        break;
                    case 2:
                        {
                            Fn_7101021F64(self, a1, 1.0f, f0);
                        }
                        break;
                    case 3:
                        {
                            Fn_7101021F64(self, a1, -1.0f, f0);
                        }
                        break;
                    case 4:
                        {
                            f32 v7 = At<f32>((void*)v4, 0x19C);
                            f32 t1 = v7 * 0.5f;
                            f32 v8 = self->mUnk8C;
                            f32 t2 = __builtin_fabsf(v8);
                            if (t2 < t1) {
                                Fn_71010221EC(self, f0);
                            } else {
                                f32 t3 = (v8 >= 0.0f) ? 1.0f : -1.0f;
                                Fn_7101021F64(self, a1, t3, f0);
                            }
                        }
                        break;
                    }
                }
            } else {
                Fn_71010221EC(self, f0);
            }
        } else {
            f32 t4 = ((s32)v3 >= (s32)0x0u) ? 1.0f : -1.0f;
            Fn_7101021F64(self, a1, t4, f0);
        }
        Fn_7101022310(self, a1);
        f32 v9 = At<f32>(self, 0x84);
        if (!(v1 == 0.0f)) {
            if (!(v1 == 0.0f)) {
                if (!(!(v9 == 0.0f))) {
                    u32 v10 = self->mUnk94;
                    void* m30;
                    void* m31;
                    if (v10 != 0x1u) {
                        m30 = (u8*)self + 0xFC;
                        m31 = (u8*)self + 0xB8;
                    } else {
                        m30 = (u8*)self + 0x100;
                        m31 = (u8*)self + 0xD8;
                    }
                    Fn_7101022B30(self, m30, m31, v9);
                }
            }
        } else {
            if (v9 == 0.0f) {
                if (!(v1 == 0.0f)) {
                    if (!(!(v9 == 0.0f))) {
                        u32 v11 = self->mUnk94;
                        void* m44;
                        void* m45;
                        if (v11 != 0x1u) {
                            m44 = (u8*)self + 0xFC;
                            m45 = (u8*)self + 0xB8;
                        } else {
                            m44 = (u8*)self + 0x100;
                            m45 = (u8*)self + 0xD8;
                        }
                        Fn_7101022B30(self, m44, m45, v9);
                    }
                }
            } else {
                if (!(!(v2 == 0.0f))) {
                    u32 v12 = G_71019620BC;
                    Fn_CEntityComponent_SendState(self, (u64)v12, a1);
                }
            }
        }
        u64 v13 = self->mUnk30;
        f32 v14 = self->mUnk8C;
        u32 v15 = self->mUnk94;
        f32 v16 = At<f32>((void*)v13, 0x19C);
        f32 v17 = At<f32>((void*)v13, 0x1A4);
        f32 t5 = __builtin_fabsf(v2 - v16);
        f32 t6 = __builtin_fabsf(v14 - v16);
        f32 t7 = v2 + v16;
        f32 t8 = v16 + v14;
        f32 v18 = At<f32>((void*)v13, 0x1A0);
        f32 t9 = __builtin_fabsf(t7);
        f32 t10 = __builtin_fabsf(t8);
        if (v15 == 0) {
            f32 v19 = At<f32>((void*)v13, 0x1A8);
            f32 t11 = __builtin_fabsf(v14);
            if (!(t11 < v19)) {
                if (!(t5 < v17)) {
                    if (!(!(t9 < v18))) {
                        if (!(t10 < v18)) {
                            u32 v20 = At<u32>(G_71019620C0, 0x4);
                            Fn_CEntityComponent_SendState(self, (u64)v20, a1);
                        }
                    }
                } else {
                    if (!(t6 < v17)) {
                        u32 v21 = At<u32>(G_71019620C0, 0);
                        Fn_CEntityComponent_SendState(self, (u64)v21, a1);
                    }
                }
            } else {
                f32 t12 = __builtin_fabsf(v2);
                if (!(t12 < v19)) {
                    u32 v22 = At<u32>(G_71019620B8, 0);
                    Fn_CEntityComponent_SendState(self, (u64)v22, a1);
                }
            }
        } else {
            if (!(v15 != 0x1u)) {
                if (!(t6 < v17)) {
                    if (!(t10 < v18)) {
                        if (!(t5 < v17)) {
                            if (!(!(t9 < v18))) {
                                u32 v23 = At<u32>(G_71019620C0, 0x4);
                                Fn_CEntityComponent_SendState(self, (u64)v23, a1);
                            }
                        } else {
                            u32 v24 = At<u32>(G_71019620C0, 0);
                            Fn_CEntityComponent_SendState(self, (u64)v24, a1);
                        }
                    } else {
                        if (!(t9 < v18)) {
                            u32 v25 = At<u32>(G_71019620B4, 0);
                            Fn_CEntityComponent_SendState(self, (u64)v25, a1);
                        }
                    }
                } else {
                    if (!(t5 < v17)) {
                        u32 v26 = At<u32>(G_71019620B0, 0);
                        Fn_CEntityComponent_SendState(self, (u64)v26, a1);
                    }
                }
            }
        }
    } else {
        At<u64>(self, 0x84) = 0x0;
        Fn_7101022310(self, a1);
    }
    return Fn_7101022418(self, a1);
}
