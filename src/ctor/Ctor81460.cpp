// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08

struct Obj81460 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Init81460(Obj81460* self, u8* a1);

// 0x7100081460
[[gnu::cold]] void Init81460(Obj81460* self, u8* a1) {  // hot 1000000
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk00;
    u8* v1 = (u8*)(self->mUnk08);
    u8* v2 = (u8*)((u64)Got_7101822E08);
    self->mUnk00 = 0;
    self->mUnk08 = (u64)v2;
    __atomic_add_fetch((u32*)((u8*)(v2 + 0x8)), 1, __ATOMIC_ACQ_REL);
    u64 v3 = self->mUnk00;
    u64 v4 = At<u64>(a1, 0);
    u64 m22;
    u64 m21;
    u8* m20;
    u8* m19;
    u8* m25;
    if (v3 == v4) {
        m22 = v3;  // cold
        m21 = v0;  // cold
        m20 = (u8*)((u64)a1);  // cold
        m19 = v1;  // cold
        m25 = v2;  // cold
    } else {
        u8* v5 = (u8*)self->mUnk08;
        u32 m2;
        u32 t5 = __atomic_sub_fetch((u32*)(v5 + 0x8), 1, __ATOMIC_ACQ_REL);
        m2 = t5;
        u8* m9;
        u8* m11;
        u8* m12;
        u64 m10;
        u8* m8;
        if ((s32)m2 <= 0) {
            u8* v6 = (u8*)(self->mUnk08);  // count 1
            At<u64>(frame, 0x18) = (u64)v1;  // count 1
            At<u64>(frame, 0x10) = v0;  // count 1
            u64 v8 = (u64)VtableEntry(v6, 0x8);  // count 1
            At<void*>(frame, 0) = self;  // count 1
            At<void*>(frame, 0x8) = a1;  // count 1
            ((void (*)(u64))v8)((u64)v6);  // count 1
            u64 v10 = At<u64>(frame, 0x10);  // count 1
            u8* v11 = (u8*)((u64)Got_7101822E08);  // count 1
            u8* v12 = (u8*)(At<u64>(frame, 0));  // count 1
            u8* v13 = (u8*)(At<u64>(frame, 0x18));  // count 1
            m9 = (u8*)(At<u64>(frame, 0x8));  // count 1
            m11 = v12;  // count 1
            m12 = v11;  // count 1
            m10 = v10;  // count 1
            m8 = v13;  // count 1
        } else {
            m9 = (u8*)((u64)a1);
            m11 = (u8*)((u64)self);
            m12 = v2;
            m10 = v0;
            m8 = v1;
        }
        At<u64>((void*)m11, 0) = At<u64>((void*)m9, 0);
        At<u64>((void*)m11, 0x8) = At<u64>((void*)m9, 0x8);
        At<u64>((void*)m9, 0) = 0;
        At<u64>((void*)m9, 0x8) = (u64)m12;
        __atomic_add_fetch((u32*)((u8*)(m12 + 0x8)), 1, __ATOMIC_ACQ_REL);
        m22 = At<u64>((void*)m9, 0);
        m21 = m10;
        m20 = m9;
        m19 = m8;
        m25 = m12;
    }
    u8* m42;
    if (m22 == m21) {
        m42 = m19;
    } else {
        u8* v17 = At<u8*>((void*)m20, 0x8);
        u32 m26;
        u32 t13 = __atomic_sub_fetch((u32*)(v17 + 0x8), 1, __ATOMIC_ACQ_REL);
        m26 = t13;
        u8* m33;
        u64 m34;
        u8* m32;
        u8* m35;
        if ((s32)m26 <= 0) {
            u8* v18 = (u8*)(At<u64>((void*)m20, 0x8));  // count 1
            At<u64>(frame, 0x18) = (u64)m19;  // count 1
            u8* v19 = At<u8*>((void*)v18, 0);  // count 1
            At<u64>(frame, 0x8) = (u64)m20;  // count 1
            At<u64>(frame, 0x10) = m21;  // count 1
            ((void (*)(u64))At<u64>(v19, 0x8))((u64)v18);  // count 1
            u64 v22 = At<u64>(frame, 0x10);  // count 1
            u8* v23 = (u8*)((u64)Got_7101822E08);  // count 1
            u8* v24 = (u8*)(At<u64>(frame, 0x18));  // count 1
            m33 = (u8*)(At<u64>(frame, 0x8));  // count 1
            m34 = v22;  // count 1
            m32 = v24;  // count 1
            m35 = v23;  // count 1
        } else {
            m33 = m20;
            m34 = m21;
            m32 = m19;
            m35 = m25;
        }
        At<u64>((void*)m33, 0) = m34;
        At<u64>((void*)m33, 0x8) = (u64)m32;
        __atomic_add_fetch((u32*)((u8*)(m35 + 0x8)), 1, __ATOMIC_ACQ_REL);
        m42 = m35;
    }
    u32 m49;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)(m42 + 0x8)), 1, __ATOMIC_ACQ_REL);
    m49 = t21;
    if ((s32)m49 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)m42, 0), 0x8)))((u64)m42);  // warm 1
        return;  // warm 1
    }
}
