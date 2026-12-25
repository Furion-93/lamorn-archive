// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

extern u8 G_7100D12834[] __asm__("g_7100D12834");
extern u8 G_7101A98490[] __asm__("g_7101A98490") __attribute__((aligned(8)));
extern u8 G_7101A98494[] __asm__("g_7101A98494") __attribute__((aligned(4)));
void Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
void Fn_7100274EE0(void*, u64) __asm__("Fn_7100274EE0");
Result Fn_710061577C(void*, void*, u64, u64, u64) __asm__("Fn_710061577C");
u64 Fn_710064FB24(void*, u64) __asm__("Fn_710064FB24");
void Fn_710064FBA0(void*, u64) __asm__("Fn_710064FBA0");
void Fn_71006B5EB0(void*, void*) __asm__("Fn_71006B5EB0");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
u64 Fn_7100AAA170(void*, u64) __asm__("Fn_7100AAA170");
u64 Fn_7100AAA210(void*, u64) __asm__("Fn_7100AAA210");
void Fn_7100AAA920(void*) __asm__("Fn_7100AAA920");
void Fn_7100AAA9A8(void*, u64) __asm__("Fn_7100AAA9A8");
u64 Fn_CastEntity6B5E68(u64) __asm__("_Z16CastEntity6B5E68P10EntityBase");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_InitAAA290(void*, void*, u64) __asm__("_Z10InitAAA290P9ObjAAA290Phm");
void Fn_ReserveHeapPodElems5DA3D8(void*, u64) __asm__("_Z25ReserveHeapPodElems5DA3D8P12PodElemArrayILm20EEm");
void Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct ObjAA9E70 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x278];
    u32 mUnk2B0;  // 0x2B0
};

void Fn_7100AA9E70(ObjAA9E70* self, u8* a1, f32 f0) __asm__("Fn_7100AA9E70");

// 0x7100AA9E70
void Fn_7100AA9E70(ObjAA9E70* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x170];
    u64 v0 = self->mUnk30;
    At<u64>(frame, 0x68) = 0x0;
    At<u64>(frame, 0x70) = 0x0;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x70);
    if (!((u32)v1 == 0)) {
        u64 v2 = At<u64>((void*)v0, 0x78);
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x14u);
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        for (;;) {
            u64 v3 = At<u64>(frame, 0x70);
            u64 v4 = (u64)(s32)At<u32>(frame, 0x68);
            u64 m5;
            if ((u32)v4 == 0) {
                u64 t1 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u);  // warm 1
                u64 m1;  // warm 1
                if (v3 != t1) {  // warm 1
                    m1 = l1;
                } else {  // warm 1
                    Fn_710064FBA0((frame + 0x68), 0x1);
                    u64 r1 = Fn_710064FB24((frame + 0x68), l2);
                    m1 = r1;
                }
                m5 = m1;  // warm 1
            } else {
                u32 v5 = At<u32>((void*)l2, 0x0);
                u64 t2 = (u64)(v4 + (v4 << 2));
                u64 t3 = (u64)(t2 << 2);
                u64 m3;
                u64 l3 = v3;
                u64 l4 = t3;
                for (;;) {
                    u32 v6 = At<u32>((void*)l3, 0x0);
                    if (v6 != v5) {
                        u64 t4 = (u64)(l4 - 0x14ull);
                        if (l4 != 0x14ull) {
                            u64 nl3 = (u64)((u64)l3 + 0x14);
                            u64 nl4 = t4;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            Fn_710064FBA0((frame + 0x68), 0x1);
                            u64 r3 = Fn_710064FB24((frame + 0x68), l2);
                            m3 = r3;
                            break;
                        }
                    } else {
                        u64 t5 = (u64)(v3 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x14u);
                        if (l3 != t5) {
                            m3 = l1;
                            break;
                        } else {
                            Fn_710064FBA0((frame + 0x68), 0x1);
                            u64 r5 = Fn_710064FB24((frame + 0x68), l2);
                            m3 = r5;
                            break;
                        }
                    }
                }
                m5 = m3;
            }
            if ((u64)((u64)l2 + 0x14) != t0) {
                u64 nl1 = m5;
                u64 nl2 = (u64)((u64)l2 + 0x14);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    Fn_7100AAA920((u8*)self + 0x2D0);
    u64 v7 = (u64)(s32)At<u32>(frame, 0x68);
    Fn_ReserveHeapPodElems5DA3D8((u8*)self + 0x2D0, v7);
    Fn_7100AAA9A8((u8*)self + 0x2E0, v7);
    u64 v8 = At<u64>(frame, 0x70);
    Fn_Free(v8);
    u64 v9 = self->mUnk30;
    self->mUnk2B0 = 0x0;
    u64 v10 = (u64)(s32)At<u32>((void*)v9, 0x70);
    Fn_ReserveU32HeapArray((u8*)self + 0x2B0, v10);
    u32 v11 = At<u32>(G_7101A98490, 0);
    new ((frame + 0xD0)) Result(Fn_710061577C(self, (u8*)a1 + 0x38, (u64)v11, 0xDE522669, 0x0));
    u64 v12 = self->mUnk30;
    u64 v13 = (u64)(s32)At<u32>((void*)v12, 0x70);
    if (!((u32)v13 == 0)) {
        u64 v14 = At<u64>((void*)v12, 0x78);
        u64 t6 = (u64)(v14 + (u64)(s64)(s32)(u32)v13 * (u64)(s64)(s32)0x14u);
        u64 l5 = v14;
        for (;;) {
            new ((frame + 0x68)) Result(Fn_71007195F0((frame + 0xD0)));
            for (;;) {
                u64 v15 = At<u64>(frame, 0x68);
                u64 v16 = At<u64>(frame, 0x70);
                if (v15 == v16) {
                    break;
                } else {
                    u32 v17 = At<u32>(frame, 0xC8);
                    u64 m16;
                    u64 m13;
                    EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v17);
                    if (!ent0) {
                        m13 = 0x0;  // cold
                    } else {
                        u64 m11;
                        u64 m10;
                        u64 v18 = (u64)ent0;
                        m10 = v18;
                        m11 = m10;
                        m13 = m11;
                    }
                    m16 = m13;
                    u64 r13 = Fn_CastEntity6B5E68(m16);
                    if (r13 == 0) {
                        u64 v21 = At<u64>(frame, 0x70);
                        u64 v22 = At<u64>(frame, 0x78);
                        Fn_7100085A70(v22, (frame + 0x68), v21, (frame + 0x80));
                        continue;
                    } else {
                        u64 r15 = Fn_7100AAA170(self, r13);
                        u32 v23 = At<u32>((void*)r15, 0x0);
                        u32 v24 = At<u32>((void*)l5, 0x0);
                        if (v23 == v24) {
                            Fn_InitAAA290(self, a1, r13);  // cold
                            break;
                        } else {
                            u64 v25 = At<u64>(frame, 0x70);
                            u64 v26 = At<u64>(frame, 0x78);
                            Fn_7100085A70(v26, (frame + 0x68), v25, (frame + 0x80));
                            continue;
                        }
                    }
                }
            }
            if ((u64)((u64)l5 + 0x14) != t6) {
                l5 = (u64)((u64)l5 + 0x14);
                continue;
            } else {
                break;
            }
        }
    }
    u32 v27 = At<u32>(G_7101A98494, 0);
    new ((frame + 0x28)) Result(Fn_710061577C(self, (u8*)a1 + 0x38, (u64)v27, 0x3F069BE4, 0x0));
    new ((frame + 0x68)) Result(Fn_71007195F0((frame + 0x28)));
    u64 v28 = At<u64>(frame, 0x68);
    u64 v29 = At<u64>(frame, 0x70);
    if (!(v28 == v29)) {
        for (;;) {
            u32 v30 = At<u32>(frame, 0xC8);
            u64 r20 = Fn_7100AAA210(a1, (u64)v30);
            if (!(r20 == 0)) {
                Fn_7100274EE0((u8*)self + 0x80, 0x1);
                At<void*>(frame, 0x8) = self;
                At<void*>(frame, 0x10) = G_7100D12834;
                At<u64>(frame, 0x18) = 0x0;
                At<u64>(frame, 0x20) = 0x0;
                u64 v31 = At<u64>((void*)r20, 0x0);
                u64 v32 = At<u64>((void*)v31, 0x90);
                new ((frame + 0x128)) Result(((Result (*)(u64, void*))v32)(r20, (frame + 0x8)));
                Fn_71006B5EB0((u8*)self + 0x80, (frame + 0x128));
                u64 v33 = At<u64>(frame, 0x128);
                if (v33 != 0) {
                    At<u64>(frame, 0x128) = 0x0;
                    u64 v34 = At<u64>((void*)v33, 0x0);
                    u64 v35 = At<u64>((void*)v34, 0x8);
                    ((void (*)(u64))v35)(v33);
                }
            }
            u64 v36 = At<u64>(frame, 0x70);
            u64 v37 = At<u64>(frame, 0x78);
            Fn_7100085A70(v37, (frame + 0x68), v36, (frame + 0x80));
            u64 v38 = At<u64>(frame, 0x68);
            u64 v39 = At<u64>(frame, 0x70);
            if (v38 != v39) {
                continue;
            } else {
                break;
            }
        }
    }
}

