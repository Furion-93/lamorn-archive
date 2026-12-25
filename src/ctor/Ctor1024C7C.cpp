// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_7101025418[] __asm__("g_7101025418");
extern u8 G_7101025578[] __asm__("g_7101025578");
u64 Fn_7100321464(void*, void*, u64, u64) __asm__("Fn_7100321464");
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 Fn_71003D87C8(void*) __asm__("Fn_71003D87C8");
Pair2 Fn_7100F00AB0(u64, u64, u32, f32) __asm__("Fn_7100F00AB0");
Pair2 Fn_7100FE8E34(u64, u64, u64, f32) __asm__("Fn_7100FE8E34");
Result Fn_ForwardSboF00A10(u64, void*, u64, void*, f32) __asm__("_Z16ForwardSboF00A10Phmj9SboEE9D10") NOCAPTURE;
Result Fn_ForwardSboFE8DB4(u64, void*, u64, void*, f32) __asm__("_Z16ForwardSboFE8DB4Phmj9SboEE9D10") NOCAPTURE;
Result Fn_InitF00A54(u64, void*, u64, void*, f32) __asm__("_Z10InitF00A54P9ObjF00A54mmPhf") NOCAPTURE;
Result Fn_InitFE8DF4(u64, void*, u64, void*, f32) __asm__("_Z10InitFE8DF4P9ObjFE8DF4mmPhf") NOCAPTURE;

struct Obj1024C7C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
};

u64 Fn_7101024C7C(Obj1024C7C* self, u8* a1) __asm__("Fn_7101024C7C");

// 0x7101024C7C
u64 Fn_7101024C7C(Obj1024C7C* self, u8* a1) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = self->mUnkB8;
    if ((s32)v0 < (s32)0x1u) {
        u64 v1 = self->mUnkA8;
        if (v1 != 0) {
            self->mUnkA8 = 0x0;
            u64 v2 = At<u64>((void*)v1, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x8);
            ((void (*)(u64))v3)(v1);
        }
        u64 v4 = self->mUnkB0;
        if (v4 != 0) {
            self->mUnkB0 = 0x0;
            u64 v5 = At<u64>((void*)v4, 0x0);
            u64 v6 = At<u64>((void*)v5, 0x8);
            return ((u64 (*)(u64, u64))v6)(v4, v6);
        } else {
            return v4;
        }
    } else {
        u64 r2 = Fn_7100321464(self, (u8*)a1 + 0x38, 0x4D57F922, 0x18E10190);
        u64 r3 = Fn_71003D87C8(a1);
        u64 m79;
        if (r3 == 0) {
            u64 r4 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)(u32)r2);
            u64 m27;
            if (r4 == 0) {
                m27 = r4;
            } else {
                u64 v7 = self->mUnk30;
                u32 v8 = self->mUnkB8;
                f32 v9 = At<f32>((void*)v7, 0xC);
                At<void*>(frame, 0x20) = self;
                At<void*>(frame, 0x28) = G_7101025418;
                At<u64>(frame, 0x30) = 0x0;
                At<u64>(frame, 0x38) = 0x0;
                new ((frame + 0x98)) Result(Fn_ForwardSboFE8DB4(r4, a1, (u64)v8, (frame + 0x20), v9));
                u64 v10 = At<u64>(frame, 0x98);
                At<u64>(frame, 0x98) = 0x0;
                u64 v11 = self->mUnkA8;
                if (v11 != v10) {
                    self->mUnkA8 = v10;
                    if (!(v11 == 0)) {
                        u64 v12 = At<u64>((void*)v11, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0x8);
                        ((void (*)(u64))v13)(v11);
                        u64 v14 = At<u64>(frame, 0x98);
                        if (!(v14 == 0)) {
                            At<u64>(frame, 0x98) = 0x0;
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x8);
                            ((void (*)(u64))v16)(v14);
                        }
                    }
                }
                u64 v17 = self->mUnk30;
                f32 v18 = At<f32>((void*)v17, 0xC);
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = 0x0;
                At<void*>(frame, 0x0) = self;
                At<void*>(frame, 0x8) = G_7101025578;
                new ((frame + 0x98)) Result(Fn_InitFE8DF4(r4, a1, 0x8, (frame + 0x0), v18));
                u64 v19 = At<u64>(frame, 0x98);
                At<u64>(frame, 0x98) = 0x0;
                u64 v20 = self->mUnkB0;
                if (v20 != v19) {
                    self->mUnkB0 = v19;
                    if (!(v20 == 0)) {
                        u64 v21 = At<u64>((void*)v20, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x8);
                        ((void (*)(u64))v22)(v20);
                        u64 v23 = At<u64>(frame, 0x98);
                        if (!(v23 == 0)) {
                            At<u64>(frame, 0x98) = 0x0;
                            u64 v24 = At<u64>((void*)v23, 0x0);
                            u64 v25 = At<u64>((void*)v24, 0x8);
                            ((void (*)(u64))v25)(v23);
                        }
                    }
                }
                u64 v26 = self->mUnk30;
                u32 v27 = self->mUnkB8;
                f32 v28 = At<f32>((void*)v26, 0xC);
                Pair2 p11 = Fn_7100FE8E34(r4, (u64)v27, 0x0, v28);
                u64 r11 = p11.x;
                u64 y11 = p11.y;
                u32 t0 = (u32)(~(u32)r11);
                if (!((u64)((u64)t0 & 0xFFull) == 0)) {
                    u32 t1 = (u32)__builtin_bswap32((u32)y11);
                    self->mUnkBC = t1;
                }
                m27 = r11;
            }
            m79 = m27;
        } else {
            u64 m73;
            if ((u32)((u32)r2 + 0x1u) != 0) {
                u64 r12 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)(u32)r2);
                u64 m50;
                if (r12 == 0) {
                    m50 = r12;
                } else {
                    u64 v29 = self->mUnk30;
                    u32 v30 = self->mUnkB8;
                    f32 v31 = At<f32>((void*)v29, 0xC);
                    At<void*>(frame, 0x20) = self;
                    At<void*>(frame, 0x28) = G_7101025418;
                    At<u64>(frame, 0x30) = 0x0;
                    At<u64>(frame, 0x38) = 0x0;
                    new ((frame + 0x98)) Result(Fn_ForwardSboFE8DB4(r12, a1, (u64)v30, (frame + 0x20), v31));
                    u64 v32 = At<u64>(frame, 0x98);
                    At<u64>(frame, 0x98) = 0x0;
                    u64 v33 = self->mUnkA8;
                    if (v33 != v32) {
                        self->mUnkA8 = v32;
                        if (!(v33 == 0)) {
                            u64 v34 = At<u64>((void*)v33, 0x0);
                            u64 v35 = At<u64>((void*)v34, 0x8);
                            ((void (*)(u64))v35)(v33);
                            u64 v36 = At<u64>(frame, 0x98);
                            if (!(v36 == 0)) {
                                At<u64>(frame, 0x98) = 0x0;
                                u64 v37 = At<u64>((void*)v36, 0x0);
                                u64 v38 = At<u64>((void*)v37, 0x8);
                                ((void (*)(u64))v38)(v36);
                            }
                        }
                    }
                    u64 v39 = self->mUnk30;
                    f32 v40 = At<f32>((void*)v39, 0xC);
                    At<u64>(frame, 0x10) = 0x0;
                    At<u64>(frame, 0x18) = 0x0;
                    At<void*>(frame, 0x0) = self;
                    At<void*>(frame, 0x8) = G_7101025578;
                    new ((frame + 0x98)) Result(Fn_InitFE8DF4(r12, a1, 0x8, (frame + 0x0), v40));
                    u64 v41 = At<u64>(frame, 0x98);
                    At<u64>(frame, 0x98) = 0x0;
                    u64 v42 = self->mUnkB0;
                    if (v42 != v41) {
                        self->mUnkB0 = v41;
                        if (!(v42 == 0)) {
                            u64 v43 = At<u64>((void*)v42, 0x0);
                            u64 v44 = At<u64>((void*)v43, 0x8);
                            ((void (*)(u64))v44)(v42);
                            u64 v45 = At<u64>(frame, 0x98);
                            if (!(v45 == 0)) {
                                At<u64>(frame, 0x98) = 0x0;
                                u64 v46 = At<u64>((void*)v45, 0x0);
                                u64 v47 = At<u64>((void*)v46, 0x8);
                                ((void (*)(u64))v47)(v45);
                            }
                        }
                    }
                    u64 v48 = self->mUnk30;
                    u32 v49 = self->mUnkB8;
                    f32 v50 = At<f32>((void*)v48, 0xC);
                    Pair2 p19 = Fn_7100FE8E34(r12, (u64)v49, 0x0, v50);
                    u64 r19 = p19.x;
                    u64 y19 = p19.y;
                    u32 t2 = (u32)(~(u32)r19);
                    if (!((u64)((u64)t2 & 0xFFull) == 0)) {
                        u32 t3 = (u32)__builtin_bswap32((u32)y19);
                        self->mUnkBC = t3;
                    }
                    m50 = r19;
                }
                m73 = m50;
            } else {
                u64 v51 = self->mUnk30;
                u32 v52 = self->mUnkB8;
                f32 v53 = At<f32>((void*)v51, 0xC);
                At<void*>(frame, 0x60) = self;
                At<void*>(frame, 0x68) = G_7101025418;
                At<u64>(frame, 0x70) = 0x0;
                At<u64>(frame, 0x78) = 0x0;
                new ((frame + 0x98)) Result(Fn_ForwardSboF00A10(r3, a1, (u64)v52, (frame + 0x60), v53));
                u64 v54 = At<u64>(frame, 0x98);
                At<u64>(frame, 0x98) = 0x0;
                u64 v55 = self->mUnkA8;
                if (v55 != v54) {
                    self->mUnkA8 = v54;
                    if (!(v55 == 0)) {
                        u64 v56 = At<u64>((void*)v55, 0x0);
                        u64 v57 = At<u64>((void*)v56, 0x8);
                        ((void (*)(u64))v57)(v55);
                        u64 v58 = At<u64>(frame, 0x98);
                        if (!(v58 == 0)) {
                            At<u64>(frame, 0x98) = 0x0;
                            u64 v59 = At<u64>((void*)v58, 0x0);
                            u64 v60 = At<u64>((void*)v59, 0x8);
                            ((void (*)(u64))v60)(v58);
                        }
                    }
                }
                u64 v61 = self->mUnk30;
                f32 v62 = At<f32>((void*)v61, 0xC);
                At<u64>(frame, 0x50) = 0x0;
                At<u64>(frame, 0x58) = 0x0;
                At<void*>(frame, 0x40) = self;
                At<void*>(frame, 0x48) = G_7101025578;
                new ((frame + 0x98)) Result(Fn_InitF00A54(r3, a1, 0x8, (frame + 0x40), v62));
                u64 v63 = At<u64>(frame, 0x98);
                At<u64>(frame, 0x98) = 0x0;
                u64 v64 = self->mUnkB0;
                if (v64 != v63) {
                    self->mUnkB0 = v63;
                    if (!(v64 == 0)) {
                        u64 v65 = At<u64>((void*)v64, 0x0);
                        u64 v66 = At<u64>((void*)v65, 0x8);
                        ((void (*)(u64))v66)(v64);
                        u64 v67 = At<u64>(frame, 0x98);
                        if (!(v67 == 0)) {
                            At<u64>(frame, 0x98) = 0x0;
                            u64 v68 = At<u64>((void*)v67, 0x0);
                            u64 v69 = At<u64>((void*)v68, 0x8);
                            ((void (*)(u64))v69)(v67);
                        }
                    }
                }
                u64 v70 = self->mUnk30;
                u32 v71 = self->mUnkB8;
                f32 v72 = At<f32>((void*)v70, 0xC);
                Pair2 p26 = Fn_7100F00AB0(r3, (u64)v71, 0x0, v72);
                u64 r26 = p26.x;
                u64 y26 = p26.y;
                u32 t4 = (u32)(~(u32)r26);
                if (!((u64)((u64)t4 & 0xFFull) == 0)) {
                    u32 t5 = (u32)__builtin_bswap32((u32)y26);
                    self->mUnkBC = t5;
                }
                m73 = r26;
            }
            m79 = m73;
        }
        return m79;
    }
}
