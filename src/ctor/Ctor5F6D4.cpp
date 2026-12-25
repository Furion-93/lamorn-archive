// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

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

extern u8 G_7101833118[] __asm__("g_7101833118");
void Fn_710005D0C8(void*, void*) __asm__("Fn_710005D0C8");
void Fn_710005D430(void*) __asm__("Fn_710005D430");
void Fn_PushMovedHandle(void*, u64) __asm__("_Z15PushMovedHandleP12PodElemArrayILm4EEPj");
void Fn_ReservePodElems3D84C8(void*, u64) __asm__("_Z21ReservePodElems3D84C8P12PodElemArrayILm4EEm");
Result Fn_StartAudioStream(void*, void*) __asm__("_Z16StartAudioStreamP12StreamSourceP17AudioStreamParams");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj5F6D4 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x30];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x24];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x7];
    u32 mUnk68;  // 0x68
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0x3];
    u32 mUnk70;  // 0x70
    u8 mPad74[0x24];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
};

void Fn_710005F6D4(Obj5F6D4* self, u8* a1) __asm__("Fn_710005F6D4");

// 0x710005F6D4
void Fn_710005F6D4(Obj5F6D4* self, u8* a1) {
    alignas(16) u8 frame[0xC0];
    u32 v0 = (u32)self->mUnk60;
    void* m59;
    if (v0 == 0) {
        m59 = a1;
    } else {
        u64 v1 = At<u64>(a1, 0x0);
        u32 v2 = self->mUnk38;
        u64 v3 = At<u64>((void*)v1, 0x20);
        u64 r0 = ((u64 (*)(void*, u64))v3)(a1, (u64)v2);
        u64 v4 = self->mUnk00;
        At<u8>(frame, 0x34) = 0x0;
        At<u64>(frame, 0x58) = 0xBF8000003F800000;
        At<u64>(frame, 0x60) = 0xBF80000000000000;
        At<u16>(frame, 0x2D) = 0x0;
        At<u64>(frame, 0x68) = 0xBF800000BF800000;
        At<u64>(frame, 0xB0) = 0x0;
        At<u64>(frame, 0xB8) = 0x0;
        At<u8>(frame, 0x2F) = 0x0;
        At<u32>(frame, 0x28) = 0xBF800000;
        At<u64>(frame, 0x38) = 0x3F8000003F800000;
        At<u64>(frame, 0x40) = 0x0;
        At<u64>(frame, 0x48) = 0x3F80000000000000;
        At<u64>(frame, 0x50) = 0xBF800000;
        At<u64>(frame, 0xA0) = 0x3F8000003F800000;
        At<u64>(frame, 0xA8) = 0x3F8000003F800000;
        u64 v5 = At<u64>((void*)v4, 0x20);
        u64 v6 = At<u64>((void*)v5, 0x90);
        At<u16>(frame, 0x26) = 0xFF00;
        u64 v7 = At<u64>((void*)v6, 0x10);
        u64 v8 = At<u64>((void*)v6, 0x18);
        At<u64>(frame, 0x10) = v7;
        At<u64>(frame, 0x18) = v8;
        u32 v9 = At<u32>((void*)r0, 0x0);
        At<u8>(frame, 0x2C) = 0x3;
        At<u32>(frame, 0x20) = v9;
        At<u16>(frame, 0x24) = 0x107;
        Fn_memcpy((frame + 0x70), (u8*)r0 + 0x4, 0x30);
        Fn_710005D430((u8*)self + 0x68);
        u64 v10 = (u64)(s32)self->mUnk68;
        u32 v11 = (u32)self->mUnk6C;
        u32 m26;
        u64 m25;
        if (v11 != 0) {
            m26 = v11;  // cold
            m25 = (u64)((u64)v10 + 0x1);  // cold
        } else {
            u32 m19;
            u64 m18;
            if ((u64)((u64)v10 + 0x1) >= 0x8ull) {
                At<void*>(frame, 0x0) = (u8*)v10 + 0x1;  // cold
                self->mUnk6C = 0x1;  // cold
                Fn_ReservePodElems3D84C8((u8*)self + 0x90, (u64)((u64)v10 + 0x1));  // cold
                u64 v12 = (u64)(s32)self->mUnk70;  // cold
                if (!((u32)v12 == 0)) {  // cold
                    u64 t0 = (u64)(v12 << 2);  // cold
                    u64 l0 = (u64)((u64)self + 0x74);  // cold
                    u64 l1 = t0;  // cold
                    for (;;) {  // cold
                        Fn_PushMovedHandle((u8*)self + 0x90, l0);  // cold
                        u64 t1 = (u64)(l1 - 0x4ull);  // cold
                        if (l1 != 0x4ull) {  // cold
                            u64 nl0 = (u64)((u64)l0 + 0x4);  // cold
                            u64 nl1 = t1;  // cold
                            l0 = nl0;  // cold
                            l1 = nl1;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v13 = self->mUnk98;  // cold
                self->mUnkA0 = v13;  // cold
                u32 v14 = (u32)self->mUnk6C;  // cold
                u64 v15 = At<u64>(frame, 0x0);  // cold
                m19 = v14;  // cold
                m18 = v15;  // cold
            } else {
                m19 = v11;
                m18 = (u64)((u64)v10 + 0x1);
            }
            m26 = m19;
            m25 = m18;
        }
        if (m26 != 0) {
            Fn_ReservePodElems3D84C8((u8*)self + 0x90, m25);  // cold
            u64 v16 = self->mUnk98;  // cold
            self->mUnkA0 = v16;  // cold
        }
        new ((frame + 0xC)) Result(Fn_StartAudioStream((u8*)self + 0x48, (frame + 0x10)));
        u64 v17 = (u64)(s32)self->mUnk68;
        u32 v18 = (u32)self->mUnk6C;
        u32 m52;
        if ((u32)(u64)((u64)v17 + 0x1) < 0x8u) {
            m52 = v18;
        } else {
            u32 m49;
            if (v18 == 0) {
                self->mUnk6C = 0x1;  // cold
                Fn_ReservePodElems3D84C8((u8*)self + 0x90, (u64)((u64)v17 + 0x1));  // cold
                u64 v19 = (u64)(s32)self->mUnk70;  // cold
                if (!((u32)v19 == 0)) {  // cold
                    u64 t2 = (u64)(v19 << 2);  // cold
                    u64 l2 = (u64)((u64)self + 0x74);  // cold
                    u64 l3 = t2;  // cold
                    for (;;) {  // cold
                        Fn_PushMovedHandle((u8*)self + 0x90, l2);  // cold
                        u64 t3 = (u64)(l3 - 0x4ull);  // cold
                        if (l3 != 0x4ull) {  // cold
                            u64 nl2 = (u64)((u64)l2 + 0x4);  // cold
                            u64 nl3 = t3;  // cold
                            l2 = nl2;  // cold
                            l3 = nl3;  // cold
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v20 = self->mUnk98;  // cold
                self->mUnkA0 = v20;  // cold
                u32 v21 = (u32)self->mUnk6C;  // cold
                m49 = v21;  // cold
            } else {
                m49 = v18;
            }
            m52 = m49;
        }
        if (m52 != 0) {
            Fn_PushMovedHandle((u8*)self + 0x90, (u64)(u64)(frame + 0xC));  // cold
            u64 v22 = self->mUnk98;  // cold
            self->mUnkA0 = v22;  // cold
        } else {
            u32 v23 = At<u32>(frame, 0xC);
            u64 v24 = (u64)(s32)self->mUnk70;
            u64 t4 = (u64)((u64)((u64)self + 0x70) + (v24 << 2));
            At<u32>((void*)t4, 0x4) = v23;
            u32 v25 = self->mUnk70;
            u32 t5 = (u32)(v25 + 0x1u);
            self->mUnk70 = t5;
        }
        u32 v26 = self->mUnk68;
        u32 t6 = (u32)(v26 + 0x1u);
        u64 v27 = At<u64>(frame, 0xB8);
        self->mUnk68 = t6;
        if (v27 != 0) {
            HeapFree((void*)v27);  // cold
        }
        m59 = a1;
    }
    u64 v34 = (u64)(s32)self->mUnk68;
    if (!((u32)v34 == 0)) {
        u64 v35 = self->mUnkA0;
        u64 t12 = (u64)(v35 + (v34 << 2));
        u64 l4 = v35;
        for (;;) {
            u32 v36 = At<u32>((void*)l4, 0x0);
            if ((u32)(v36 + 0x1u) == 0) {
                if ((u64)((u64)l4 + 0x4) == t12) {  // cold
                    break;
                } else {
                    l4 = (u64)((u64)l4 + 0x4);  // cold
                    continue;
                }
            } else {
                u64 t13 = (u64)((u64)v36 & 0x7Full);
                u64 t14 = (u64)((u64)(u64)G_7101833118 + (u64)(u64)(u32)(u32)t13 * (u64)(u64)(u32)0x3B8u);
                u32 v37 = At<u32>((void*)t14, 0x8);
                if ((v37 != v36) ? (u64)((u64)l4 + 0x4) != t12 : 0) {
                    l4 = (u64)((u64)l4 + 0x4);
                    continue;
                } else {
                    if (v37 != v36) {
                        break;
                    } else {
                        Fn_710005D0C8(self, m59);
                        break;
                    }
                }
            }
        }
    }
}
