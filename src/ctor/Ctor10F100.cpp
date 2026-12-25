// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763A0[] __asm__("g_71017763A0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_710007EC20(u32, u32, u32, u32, u32) __asm__("Fn_710007EC20");
void Fn_71000CDFE0(void*, void*, u32, u32, u32) __asm__("Fn_71000CDFE0");
u64 Fn_710010F84C(u64, u32) __asm__("Fn_710010F84C");
Result Fn_710010FB20(void*) __asm__("Fn_710010FB20");
void Fn_710010FC90(void*) __asm__("Fn_710010FC90");
void Fn_710010FD40(void*, u32, void*, void*) __asm__("Fn_710010FD40");
Pair2 Fn_7100128C90(void*, void*) __asm__("Fn_7100128C90");
void Fn_7100128E5C(void*, u32) __asm__("Fn_7100128E5C");
void Fn_71001290F0(void*, u32) __asm__("Fn_71001290F0");
void Fn_7100129120(void*) __asm__("Fn_7100129120");
void Fn_710015A99C(void*, u32, u32, u32) __asm__("Fn_710015A99C");
Result Fn_710017FBD0(void*) __asm__("Fn_710017FBD0");
void Fn_710028AE8C(void*, u32, u32, u32, void*) __asm__("Fn_710028AE8C");
void Fn_71002D6D70(void*, u64) __asm__("Fn_71002D6D70");
Result Fn_710052983C(void*) __asm__("Fn_710052983C");
u64 Fn_71009694D0() __asm__("Fn_71009694D0");
void Fn_Entry07EE30_C1ERK10T(void*, void*, u32, u32) __asm__("_ZN11Entry07EE30C1ERK10TSharedPtrIvEjj");
void Fn_Free(u64) __asm__("_Z4FreePv");
Floats4f Fn_RefElemPair844800_C2ERKS_(void*, void*) __asm__("_ZN17RefElemPair844800C2ERKS_");
void Fn_SlotCallables_InvokeAll(void*) __asm__("_ZN13SlotCallables9InvokeAllEv");

struct Obj10F100 {
    u8 mPad0[0x60];
    u8 mUnk60;  // 0x60
    u8 mPad61[0x67];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
};

void Fn_710010F100(Obj10F100* self, u64 a1) __asm__("Fn_710010F100");

// 0x710010F100
void Fn_710010F100(Obj10F100* self, u64 a1) {
    alignas(16) u8 frame[0x250];
    self->mUnkD0 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnkC8 = 0x0;
    u64 v0 = (u64)Got_7101822E08;
    self->mUnkD8 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnkE0 = 0x0;
    self->mUnkE8 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnkF0 = 0x0;
    self->mUnkF8 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_710010FC90((frame + 0xD8));
    Fn_710010FD40((frame + 0x70), (u64)(u32)a1, (frame + 0xD8), (frame + 0x8));
    Pair2 p2 = Fn_7100128C90(self, (frame + 0x70));
    u64 y2 = p2.y;
    u32 v1 = (u32)At<u8>(frame, 0xD0);
    if (!(v1 == 0)) {
        u32 v2 = At<u32>(frame, 0x70);
        if (!((s32)v2 < (s32)0x1u)) {
            u64 l0 = (u64)(u64)(frame + 0x78);
            u64 l2 = 0x0;
            u64 l3 = (u64)(u64)(frame + 0x78);
            for (;;) {
                u64 v3 = At<u64>((void*)l3, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x0);
                Pair2 p3 = ((Pair2 (*)(u64))v4)(l0);
                u64 y3 = p3.y;
                u64 v5 = (u64)(s32)At<u32>(frame, 0x70);
                if ((s64)(u64)((u64)l2 + 0x1) < (s64)v5) {
                    u64 nl0 = (u64)((u64)l3 + 0x28);
                    u64 nl2 = (u64)((u64)l2 + 0x1);
                    u64 nl3 = (u64)((u64)l3 + 0x28);
                    l0 = nl0;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    u64 v6 = At<u64>(frame, 0x1D0);
    Fn_Free(v6);
    At<u64>(frame, 0x60) = 0x0;
    At<u64>(frame, 0x68) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 t16 = (u32)((u32)a1 << 6);
    At<u8>(frame, 0x70) = 0x0;
    At<u64>(frame, 0x78) = 0x0;
    Fn_710028AE8C((frame + 0xD8), 0x2, 0x0, (u64)t16, (frame + 0x70));
    u32 v7 = (u32)At<u8>(frame, 0x70);
    if (!(v7 == 0)) {
        u64 v8 = At<u64>(frame, 0x78);
        if (!(v8 == 0)) {
            HeapFree((void*)v8);
        }
    }
    u32 v15 = (u32)At<u8>(frame, 0xDA);
    At<u8>(frame, 0xFC) = 0x2;
    u32 t22 = (u32)(v15 | 0x5u);
    At<u8>(frame, 0xDA) = (u8)t22;
    At<u32>(frame, 0x100) = 0x40;
    new ((frame + 0x70)) Result(Fn_710052983C((frame + 0xD8)));
    u64 v16 = At<u64>(frame, 0x60);
    u64 v17 = At<u64>(frame, 0x70);
    if (!(v16 == v17)) {
        u64 v18 = At<u64>(frame, 0x68);
        u32 m39;
        u32 t24 = __atomic_sub_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m39 = t24;
        if ((s32)m39 <= (s32)0x0u) {
            u64 v19 = At<u64>(frame, 0x68);  // warm 10
            u64 v20 = At<u64>((void*)v19, 0x0);  // warm 10
            u64 v21 = At<u64>((void*)v20, 0x8);  // warm 10
            ((void (*)(u64))v21)(v19);  // warm 10
        }
        u64 v22 = At<u64>(frame, 0x70);
        u64 v23 = At<u64>(frame, 0x78);
        At<u64>(frame, 0x70) = 0x0;
        At<u64>(frame, 0x78) = v0;
        At<u64>(frame, 0x60) = v22;
        At<u64>(frame, 0x68) = v23;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v24 = At<u64>(frame, 0x78);
    u32 m45;
    u32 t32 = __atomic_sub_fetch((u32*)((u8*)v24 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m45 = t32;
    if ((s32)m45 <= (s32)0x0u) {
        u64 v25 = At<u64>(frame, 0x78);  // warm 1
        u64 v26 = At<u64>((void*)v25, 0x0);  // warm 1
        u64 v27 = At<u64>((void*)v26, 0x8);  // warm 1
        ((void (*)(u64))v27)(v25);  // warm 1
    }
    u32 v28 = (u32)At<u8>(frame, 0xE0);
    if (!(v28 == 0)) {
        u64 v29 = At<u64>(frame, 0xE8);
        if (!(v29 == 0)) {
            HeapFree((void*)v29);
        }
    }
    Fn_7100128E5C((frame + 0xD8), 0x4);
    Fn_710015A99C((frame + 0xD8), 0x0, 0x19, 0x28);
    Fn_710015A99C((frame + 0xD8), 0x0, 0x1A, 0x28);
    Fn_710015A99C((frame + 0xD8), 0x0, 0x1B, 0x28);
    Fn_710015A99C((frame + 0xD8), 0x0, 0x13, 0x28);
    Fn_71001290F0((frame + 0xD8), 0x1);
    Fn_7100129120((frame + 0xD8));
    u64 v36 = At<u64>(frame, 0x60);
    u64 v37 = At<u64>(frame, 0x1D8);
    u32 v38 = At<u32>(frame, 0xD8);
    u32 v39 = At<u32>((void*)v36, 0xC);
    Fn_71000CDFE0((frame + 0x70), (frame + 0x60), 0x0, (u64)v39, 0x40);
    u64 v40 = At<u64>(frame, 0x78);
    u64 v41 = At<u64>(frame, 0x80);
    At<u32>(frame, 0x8) = 0x1;
    At<void*>(frame, 0x10) = G_7101776380;
    At<u64>(frame, 0x18) = v40;
    At<u64>(frame, 0x20) = v41;
    __atomic_add_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v42 = At<u64>(frame, 0x80);
    u64 v43 = At<u64>(frame, 0x88);
    At<void*>(frame, 0x10) = G_71017763A0;
    At<void*>(frame, 0x70) = G_7101776380;
    At<u64>(frame, 0x28) = v43;
    u32 v44 = At<u32>(frame, 0x90);
    At<u32>(frame, 0x30) = v44;
    u32 m52;
    u32 t45 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m52 = t45;
    if ((s32)m52 <= (s32)0x0u) {
        u64 v45 = At<u64>(frame, 0x80);  // warm 2
        u64 v46 = At<u64>((void*)v45, 0x0);  // warm 2
        u64 v47 = At<u64>((void*)v46, 0x8);  // warm 2
        ((void (*)(u64))v47)(v45);  // warm 2
    }
    u64 r20 = Fn_710010F84C(v37, (u64)v38);
    u64 v48 = (u64)(s32)At<u32>(frame, 0x8);
    At<u32>(frame, 0x70) = (u32)v48;
    if (!((u32)v48 == 0)) {
        u8* l4 = (u8*)((u64)(u64)(frame + 0x10));
        u64 l6 = (u64)(u64)(frame + 0x78);
        u8* e5 = (u8*)((u64)(l4 + (v48) * 0x28));
        for (;;) {
            u8* nl4 = l4 + 0x28;
            u64 nl6 = (u64)((u64)l6 + 0x28);
            u64 v49 = At<u64>(l4, 0x8);
            u64 v50 = At<u64>(l4, 0x10);
            At<u64>((void*)l6, 0x10) = v50;
            At<void*>((void*)l6, 0x0) = G_7101776380;
            At<u64>((void*)l6, 0x8) = v49;
            __atomic_add_fetch((u32*)((u8*)v50 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v51 = At<u64>(l4, 0x18);
            At<void*>((void*)l6, 0x0) = G_71017763A0;
            u32 v52 = At<u32>(l4, 0x20);
            At<u64>((void*)l6, 0x18) = v51;
            At<u32>((void*)l6, 0x20) = v52;
            if (nl4 != e5) {
                l4 = nl4;
                l6 = nl6;
                continue;
            } else {
                break;
            }
        }
    }
    At<u32>(frame, 0xC8) = (u32)r20;
    Fn_SlotCallables_InvokeAll((u8*)self + 0x68);
    self->mUnkC8 = 0x1;
    Floats4f r22 = Fn_RefElemPair844800_C2ERKS_((u8*)self + 0x68, (frame + 0x70));
    u32 v53 = At<u32>(frame, 0x70);
    if (!((s32)v53 < (s32)0x1u)) {
        u64 l11 = (u64)(u64)(frame + 0x78);
        u64 l13 = 0x0;
        u64 l14 = (u64)(u64)(frame + 0x78);
        for (;;) {
            u64 v54 = At<u64>((void*)l14, 0x0);
            u64 v55 = At<u64>((void*)v54, 0x0);
            Floats4f r23 = ((Floats4f (*)(u64))v55)(l11);
            u64 v56 = (u64)(s32)At<u32>(frame, 0x70);
            if ((s64)(u64)((u64)l13 + 0x1) < (s64)v56) {
                u64 nl11 = (u64)((u64)l14 + 0x28);
                u64 nl13 = (u64)((u64)l13 + 0x1);
                u64 nl14 = (u64)((u64)l14 + 0x28);
                l11 = nl11;
                l13 = nl13;
                l14 = nl14;
                continue;
            } else {
                break;
            }
        }
    }
    u32 v57 = At<u32>(frame, 0x8);
    if (!((s32)v57 < (s32)0x1u)) {
        u64 l17 = (u64)(u64)(frame + 0x10);
        u64 l18 = 0x0;
        u64 l19 = (u64)(u64)(frame + 0x10);
        for (;;) {
            u64 v58 = At<u64>((void*)l19, 0x0);
            u64 v59 = At<u64>((void*)v58, 0x0);
            Pair2 p24 = ((Pair2 (*)(u64))v59)(l17);
            u64 y24 = p24.y;
            u64 v60 = (u64)(s32)At<u32>(frame, 0x8);
            if ((s64)(u64)((u64)l18 + 0x1) < (s64)v60) {
                u64 nl17 = (u64)((u64)l19 + 0x28);
                u64 nl18 = (u64)((u64)l18 + 0x1);
                u64 nl19 = (u64)((u64)l19 + 0x28);
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v61 = At<u64>(frame, 0x1D0);
    Fn_Free(v61);
    u64 v62 = At<u64>(frame, 0x60);
    u64 v63 = At<u64>(frame, 0x68);
    At<u64>(frame, 0x70) = v62;
    At<u64>(frame, 0x78) = v63;
    __atomic_add_fetch((u32*)((u8*)v63 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_Entry07EE30_C1ERK10T((frame + 0xD8), (frame + 0x70), 0x0, (u64)(u32)a1);
    new ((frame + 0x8)) Result(Fn_710017FBD0((frame + 0xD8)));
    u64 v64 = self->mUnkF0;
    u64 v65 = At<u64>(frame, 0x8);
    if (!(v64 == v65)) {
        u64 v66 = self->mUnkF8;
        u32 m98;
        u32 t58 = __atomic_sub_fetch((u32*)((u8*)v66 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m98 = t58;
        if ((s32)m98 <= (s32)0x0u) {
            u64 v67 = self->mUnkF8;  // warm 3
            u64 v68 = At<u64>((void*)v67, 0x0);  // warm 3
            u64 v69 = At<u64>((void*)v68, 0x8);  // warm 3
            ((void (*)(u64))v69)(v67);  // warm 3
        }
        u64 v70 = At<u64>(frame, 0x8);
        u64 v71 = At<u64>(frame, 0x10);
        At<u64>(frame, 0x8) = 0x0;
        At<u64>(frame, 0x10) = v0;
        self->mUnkF0 = v70;
        self->mUnkF8 = v71;
        __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v72 = At<u64>(frame, 0x10);
    u32 m104;
    u32 t66 = __atomic_sub_fetch((u32*)((u8*)v72 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m104 = t66;
    if ((s32)m104 <= (s32)0x0u) {
        u64 v73 = At<u64>(frame, 0x10);  // warm 4
        u64 v74 = At<u64>((void*)v73, 0x0);  // warm 4
        u64 v75 = At<u64>((void*)v74, 0x8);  // warm 4
        ((void (*)(u64))v75)(v73);  // warm 4
    }
    u64 v76 = At<u64>(frame, 0xE0);
    u32 m106;
    u32 t70 = __atomic_sub_fetch((u32*)((u8*)v76 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m106 = t70;
    if ((s32)m106 <= (s32)0x0u) {
        u64 v77 = At<u64>(frame, 0xE0);  // warm 5
        u64 v78 = At<u64>((void*)v77, 0x0);  // warm 5
        u64 v79 = At<u64>((void*)v78, 0x8);  // warm 5
        ((void (*)(u64))v79)(v77);  // warm 5
    }
    u64 v80 = At<u64>(frame, 0x78);
    u32 m108;
    u32 t74 = __atomic_sub_fetch((u32*)((u8*)v80 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m108 = t74;
    if ((s32)m108 <= (s32)0x0u) {
        u64 v81 = At<u64>(frame, 0x78);  // warm 6
        u64 v82 = At<u64>((void*)v81, 0x0);  // warm 6
        u64 v83 = At<u64>((void*)v82, 0x8);  // warm 6
        ((void (*)(u64))v83)(v81);  // warm 6
    }
    u64 v84 = At<u64>(frame, 0x68);
    u32 m110;
    u32 t78 = __atomic_sub_fetch((u32*)((u8*)v84 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m110 = t78;
    if ((s32)m110 <= (s32)0x0u) {
        u64 v85 = At<u64>(frame, 0x68);  // warm 7
        u64 v86 = At<u64>((void*)v85, 0x0);  // warm 7
        u64 v87 = At<u64>((void*)v86, 0x8);  // warm 7
        ((void (*)(u64))v87)(v85);  // warm 7
    }
    if (!((u32)a1 == 0)) {
        u64 r33 = Fn_71009694D0();
        new ((frame + 0xD8)) Result(Fn_710007EC20(0x2, 0x2, 0x4, (u64)(u32)a1, (u64)(u32)r33));
        u64 v88 = self->mUnkE0;
        u64 v89 = At<u64>(frame, 0xD8);
        if (!(v88 == v89)) {
            u64 v90 = self->mUnkE8;
            u32 m112;
            u32 t82 = __atomic_sub_fetch((u32*)((u8*)v90 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m112 = t82;
            if ((s32)m112 <= (s32)0x0u) {
                u64 v91 = self->mUnkE8;  // warm 8
                u64 v92 = At<u64>((void*)v91, 0x0);  // warm 8
                u64 v93 = At<u64>((void*)v92, 0x8);  // warm 8
                ((void (*)(u64))v93)(v91);  // warm 8
            }
            u64 v94 = At<u64>(frame, 0xD8);
            u64 v95 = At<u64>(frame, 0xE0);
            At<u64>(frame, 0xD8) = 0x0;
            At<u64>(frame, 0xE0) = v0;
            self->mUnkE0 = v94;
            self->mUnkE8 = v95;
            __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v96 = At<u64>(frame, 0xE0);
        u32 m118;
        u32 t90 = __atomic_sub_fetch((u32*)((u8*)v96 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m118 = t90;
        if ((s32)m118 <= (s32)0x0u) {
            u64 v97 = At<u64>(frame, 0xE0);  // warm 9
            u64 v98 = At<u64>((void*)v97, 0x0);  // warm 9
            u64 v99 = At<u64>((void*)v98, 0x8);  // warm 9
            ((void (*)(u64))v99)(v97);  // warm 9
        }
        new ((frame + 0xD8)) Result(Fn_710010FB20((u8*)self + 0xE0));
        u64 v100 = At<u64>(frame, 0xD8);
        At<u64>(frame, 0xD8) = 0x0;
        Fn_71002D6D70((u8*)self + 0xD0, v100);
        u64 v101 = At<u64>(frame, 0xD8);
        if (!(v101 == 0)) {
            At<u64>(frame, 0xD8) = 0x0;
            u64 v102 = At<u64>((void*)v101, 0x0);
            u64 v103 = At<u64>((void*)v102, 0x8);
            ((void (*)(u64))v103)(v101);
        }
    }
}
