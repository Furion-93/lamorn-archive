// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71008F4570[] __asm__("g_71008F4570");
extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 QueueCall(u64, void*) __asm__("Fn_71003514C8");
u64 ContextOf(u64) __asm__("Fn_710049BE64");
void Fn_710049F2C0(void*, u64) __asm__("Fn_710049F2C0");
u64 Fn_710049F340(void*, void*) __asm__("Fn_710049F340");
void Fn_710049F414(u64, void*, u64, u64, u32, u32) __asm__("Fn_710049F414");
void Fn_71004A1744(void*, u64) __asm__("Fn_71004A1744");
void Fn_71005CB794(u64, u64, u64, u64, u64, void*, u32, f32, f32) __asm__("Fn_71005CB794");
u64 ReportLoaded(void*, u64, u64, u64) __asm__("Fn_71006878C0");
u64 FindEntity4A1648(u64, void*) __asm__("_Z16FindEntity4A1648RK8ParamSetP11EntityWorld");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj49F0FC {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x48];
    u64 mUnk80;  // 0x80
};

u64 Init49F0FC(Obj49F0FC* self, u8* a1);

// 0x710049F0FC
u64 Init49F0FC(Obj49F0FC* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    PruneEntries406FE8(self);
    u8* v0 = (u8*)self->mUnk30;
    if (At<u8>(v0, 0x38) != 0) {
        u64 r1 = FindEntity4A1648(self->mUnk20, a1);
        if (r1 != 0) {
            At<void*>(frame, 0) = self;
            At<void*>(frame, 0x8) = G_71008F4570;
            u8* v3 = (u8*)self->mUnk20;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            u64 r2 = QueueCall(At<u64>(v3, 0x90), frame);
            return r2;
        }
        return ReportLoaded((u8*)a1 + 0x38, (u64)self->mUnk18, 0, 0);
    }
    if (At<u64>(v0, 0x8) == 0) {
        if (At<u64>(v0, 0x10) != 0) {
            u64 r4 = Fn_710049F340(self, a1);
            u64 r5 = AllocTagged(0x4D0, kAllocTag, 0);
            u64 v8 = self->mUnk20;
            u8* v9 = (u8*)self->mUnk30;
            u64 v10 = At<u64>(v8, 0x90);
            u64 r6 = ContextOf(v8);
            Fn_710049F414(r5, v9 + 0x8, v10, r6, 0, 0);
            Fn_710049F2C0((u8*)self + 0x80, r5);
            if (r4 != 0) {
                u64 v11 = self->mUnk20;
                u64 r9 = AllocTagged(0x28, kAllocTag, 0);
                u64 v12 = (u64)Got_7101822E08;
                u64 v13 = self->mUnk80;
                At<u64>(frame, 0) = 0;
                At<u64>(frame, 0x8) = v12;
                ADD_REF_COUNT(v12);
                Fn_71005CB794(r9, v11, r4, 0, v13, frame, 0, 1200.0f, 1.0f);
                Fn_71004A1744((u8*)self + 0x88, r9);
                u8* v14 = At<u8*>(frame, 0x8);
                u32 m3;
                for (;;) {
                    u32 t4 = __atomic_load_n(&At<u32>(v14, 0x8), __ATOMIC_ACQUIRE);
                    u32 t5 = t4 - 1;
                    u32 t6 = t4;
                    u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v14, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t7 == 0) {
                        m3 = t5;
                        break;
                    }
                }
                if ((s32)m3 <= 0) {
                    u64 v15 = At<u64>(frame, 0x8);
                    ((void (*)(u64))VtableEntry(v15, 0x8))(v15);
                }
            }
            At<void*>(frame, 0) = self;
            At<void*>(frame, 0x8) = G_71008F4570;
            u8* v18 = (u8*)self->mUnk20;
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = 0;
            u64 r13 = QueueCall(At<u64>(v18, 0x90), frame);
            return r13;
        }
        return ReportLoaded((u8*)a1 + 0x38, (u64)self->mUnk18, 0, 0);
    }
    u64 r15 = Fn_710049F340(self, a1);
    u64 r16 = AllocTagged(0x4D0, kAllocTag, 0);
    u64 v21 = self->mUnk20;
    u8* v22 = (u8*)self->mUnk30;
    u64 v23 = At<u64>(v21, 0x90);
    u64 r17 = ContextOf(v21);
    Fn_710049F414(r16, v22 + 0x8, v23, r17, 0, 0);
    Fn_710049F2C0((u8*)self + 0x80, r16);
    if (r15 != 0) {
        u64 v24 = self->mUnk20;
        u64 r20 = AllocTagged(0x28, kAllocTag, 0);
        u64 v25 = (u64)Got_7101822E08;
        u64 v26 = self->mUnk80;
        At<u64>(frame, 0) = 0;
        At<u64>(frame, 0x8) = v25;
        ADD_REF_COUNT(v25);
        Fn_71005CB794(r20, v24, r15, 0, v26, frame, 0, 1200.0f, 1.0f);
        Fn_71004A1744((u8*)self + 0x88, r20);
        u8* v27 = At<u8*>(frame, 0x8);
        u32 m13;
        for (;;) {
            u32 t12 = __atomic_load_n(&At<u32>(v27, 0x8), __ATOMIC_ACQUIRE);
            u32 t13 = t12 - 1;
            u32 t14 = t12;
            u32 t15 = (u32)!__atomic_compare_exchange_n(&At<u32>(v27, 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t15 == 0) {
                m13 = t13;
                break;
            }
        }
        if ((s32)m13 <= 0) {
            u64 v28 = At<u64>(frame, 0x8);
            ((void (*)(u64))VtableEntry(v28, 0x8))(v28);
        }
    }
    At<void*>(frame, 0) = self;
    At<void*>(frame, 0x8) = G_71008F4570;
    u8* v31 = (u8*)self->mUnk20;
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = 0;
    u64 r24 = QueueCall(At<u64>(v31, 0x90), frame);
    return r24;
}
