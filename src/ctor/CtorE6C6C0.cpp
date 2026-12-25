// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_SeekStreamE6C96C(void*, u64, u64) __asm__("_Z16SeekStreamE6C96CP12StreamE6C96Cll");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_1(void*, void*) __asm__("_ZN2nn2os21WaitConditionVariableEPNS0_21ConditionVariableTypeEPNS0_9MutexTypeE");
f32 Fn_nn_os_2(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_4(void*) __asm__("_ZN2nn2os26BroadcastConditionVariableEPNS0_21ConditionVariableTypeE");

struct ObjE6C6C0 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x58];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x4];
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x20];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mUnkEC;  // 0xEC
    u8 mPadED[0xB];
    u64 mUnkF8;  // 0xF8
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
};

u32 InitE6C6C0(ObjE6C6C0* self, f32 f0);

// 0x7100E6C6C0
u32 InitE6C6C0(ObjE6C6C0* self, f32 f0) {
    alignas(16) u8 frame[0x10];
    f32 l0 = f0;
    u64 l1 = (u64)(u64)self;
    for (;;) {
        u32 v0 = self->mUnkE8;
        u64 v1 = self->mUnkF8;
        u64 t0 = (u64)((u8*)v1) + ((u64)v0 << 3);
        u64 v2 = At<u64>((void*)t0, 0x0);
        Fn_nn_os((u8*)v2 + 0x18);
        u64 v3 = At<u64>((void*)v2, 0x0);
        u64 m13;
        if (v3 != 0) {
            m13 = v3;
        } else {
            u64 m6;
            for (;;) {
                Fn_nn_os_1((u8*)v2 + 0x38, (u8*)v2 + 0x18);
                u64 v4 = At<u64>((void*)v2, 0x0);
                if (v4 == 0) {
                    continue;
                } else {
                    m6 = v4;
                    break;
                }
            }
            m13 = m6;
        }
        u64 v5 = At<u64>((void*)m13, 0x8);
        At<u64>((void*)v2, 0x0) = v5;
        u64 v6 = At<u64>((void*)v2, 0x8);
        if (!(v6 != m13)) {
            u64 v7 = At<u64>((void*)m13, 0x0);
            At<u64>((void*)v2, 0x8) = v7;
        }
        u64 v8 = At<u64>((void*)v2, 0x10);
        At<void*>((void*)v2, 0x10) = (u8*)v8 - 0x1;
        u64 v9 = At<u64>((void*)m13, 0x0);
        if (!(v9 == 0)) {
            u64 v10 = At<u64>((void*)m13, 0x8);
            At<u64>((void*)v9, 0x8) = v10;
        }
        u64 v11 = At<u64>((void*)m13, 0x8);
        if (!(v11 == 0)) {
            u64 v12 = At<u64>((void*)m13, 0x0);
            At<u64>((void*)v11, 0x0) = v12;
        }
        At<u64>((void*)m13, 0x0) = 0x0;
        At<u64>((void*)m13, 0x8) = 0x0;
        Fn_nn_os_2((u8*)v2 + 0x18);
        u64 v13 = self->mUnk40;
        if (!(v13 == 0)) {
            u32 v14 = (u32)At<u8>((void*)m13, 0x58);
            if (((v14 >> 2) & 1) != 0) {
                self->mUnkEC = 0x1;
            } else {
                u32 v15 = (u32)self->mUnkEC;
                if (!(v15 != 0)) {
                    u64 v16 = At<u64>((void*)v13, 0x0);
                    u64 v17 = At<u64>((void*)v16, 0x50);
                    u64 r3 = ((u64 (*)(u64, void*))v17)(v13, (u8*)m13 + 0x10);
                    u32 v18 = self->mUnkE8;
                    u64 v19 = self->mUnkA8;
                    u64 t1 = (u64)(v19 + (u64)(u64)(u32)v18 * (u64)(u64)(u32)0x38u);
                    u32 v20 = At<u32>((void*)t1, 0x30);
                    u32 t2 = (u32)(v20 + 0x1u);
                    At<u32>((void*)t1, 0x30) = t2;
                    At<u32>((void*)m13, 0x5C) = v20;
                    u64 v21 = self->mUnkD0;
                    u64 v22 = self->mUnkD8;
                    u64 v23 = self->mUnkE0;
                    u64 t3 = (u64)(v23 - v21);
                    u64 t4 = (u64)(t3 + v22);
                    At<u64>((void*)m13, 0x50) = t4;
                    if (!((u32)r3 != (0x2u << 12))) {
                        self->mUnkEC = 0x1;
                    }
                }
            }
        }
        u32 v24 = (u32)At<u8>((void*)m13, 0x68);
        if (v24 == 0) {
            u64 v25 = self->mUnk40;
            if (!(v25 == 0)) {
                u32 v26 = (u32)self->mUnkEC;
                if (!(v26 != 0)) {
                    u64 v27 = At<u64>((void*)v25, 0x0);
                    u64 v28 = At<u64>((void*)v27, 0x58);
                    ((void (*)(u64))v28)(v25);
                    u64 v29 = self->mUnk40;
                    At<u64>(frame, 0x8) = 0xFFFFFFFFFFFFFFFF;
                    u64 v30 = At<u64>((void*)v29, 0x0);
                    u64 v31 = At<u64>((void*)v30, 0x48);
                    ((void (*)(u64, void*))v31)(v29, (frame + 0x8));
                    u64 v32 = At<u64>(frame, 0x8);
                    At<u64>(frame, 0x0) = 0xFFFFFFFFFFFFFFFF;
                    u64 v33 = (u64)(s32)self->mUnkA0;
                    u64 v34 = self->mUnk40;
                    u32 t5 = (u32)((v32 < v33) ? (u32)v32 : ~0x0u);
                    self->mUnkE8 = t5;
                    u64 v35 = At<u64>((void*)v34, 0x0);
                    u64 v36 = At<u64>((void*)v35, 0x60);
                    u64 r6 = ((u64 (*)(u64, void*))v36)(v34, (frame + 0x0));
                    u64 v37 = At<u64>(frame, 0x0);
                    self->mUnkE0 = v37;
                    if (!((u32)r6 != (0x2u << 12))) {
                        self->mUnkEC = 0x1;
                    }
                }
            }
        } else {
            u64 v38 = At<u64>((void*)m13, 0x70);
            u64 v39 = At<u64>((void*)m13, 0x78);
            Fn_SeekStreamE6C96C(self, v38, v39);
        }
        u64 v40 = self->mUnkD8;
        At<u64>((void*)m13, 0x80) = v40;
        u64 v41 = self->mUnk40;
        if (v41 == 0) {
            At<u32>((void*)m13, 0x58) = 0x4;
            Fn_nn_os((u8*)self + 0x118);
            u64 v42 = self->mUnk108;
            At<u64>((void*)m13, 0x0) = v42;
            if (!(v42 == 0)) {
                At<u64>((void*)v42, 0x8) = m13;
            }
            At<u64>((void*)m13, 0x8) = 0x0;
            u64 v43 = At<u64>(self, 0x110);
            At<void*>(self, 0x110) = (u8*)v43 + 0x1;
            u64 v44 = self->mUnk100;
            if (!(v44 != 0)) {
                self->mUnk100 = m13;
            }
            u64 v45 = self->mUnk108;
            if (!(v45 != v42)) {
                self->mUnk108 = m13;
            }
            Fn_nn_os_4((u8*)self + 0x138);
            Fn_nn_os_2((u8*)self + 0x118);
            break;
        } else {
            u32 v46 = (u32)self->mUnkEC;
            if (v46 != 0) {
                At<u32>((void*)m13, 0x58) = 0x4;
                Fn_nn_os((u8*)self + 0x118);
                u64 v47 = self->mUnk108;
                At<u64>((void*)m13, 0x0) = v47;
                if (!(v47 == 0)) {
                    At<u64>((void*)v47, 0x8) = m13;
                }
                At<u64>((void*)m13, 0x8) = 0x0;
                u64 v48 = At<u64>(self, 0x110);
                At<void*>(self, 0x110) = (u8*)v48 + 0x1;
                u64 v49 = self->mUnk100;
                if (!(v49 != 0)) {
                    self->mUnk100 = m13;
                }
                u64 v50 = self->mUnk108;
                if (!(v50 != v47)) {
                    self->mUnk108 = m13;
                }
                Fn_nn_os_4((u8*)self + 0x138);
                Fn_nn_os_2((u8*)self + 0x118);
                break;
            } else {
                u32 v51 = At<u32>((void*)m13, 0x58);
                Fn_nn_os((u8*)self + 0x118);
                u64 v52 = self->mUnk108;
                At<u64>((void*)m13, 0x0) = v52;
                if (!(v52 == 0)) {
                    At<u64>((void*)v52, 0x8) = m13;
                }
                At<u64>((void*)m13, 0x8) = 0x0;
                u64 v53 = At<u64>(self, 0x110);
                At<void*>(self, 0x110) = (u8*)v53 + 0x1;
                u64 v54 = self->mUnk100;
                if (!(v54 != 0)) {
                    self->mUnk100 = m13;
                }
                u64 v55 = self->mUnk108;
                if (!(v55 != v52)) {
                    self->mUnk108 = m13;
                }
                Fn_nn_os_4((u8*)self + 0x138);
                f32 r16 = Fn_nn_os_2((u8*)self + 0x118);
                if (((v51 >> 2) & 1) == 0) {
                    f32 nl0 = r16;
                    u64 nl1 = 0x0;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    return 0x0;
}
