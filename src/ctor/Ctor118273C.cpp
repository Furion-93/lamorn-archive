// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj118273C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
    u8 mUnk22;  // 0x22
};

u32 Init118273C(Obj118273C* self, u8* a1, u8* a2);

// 0x710118273C
u32 Init118273C(Obj118273C* self, u8* a1, u8* a2) {
    bool r0 = ((bool (*)(void*))At<u64>((u8*)self->mUnk00, 0xA8))(self);
    bool m6;
    if (r0) {
        m6 = 1;  // cold
    } else {
        bool r1 = ((bool (*)(void*))At<u64>((u8*)self->mUnk00, 0xB0))(self);
        m6 = r1;
    }
    u32 v4 = At<u32>(a2, 0);
    u32 m76;
    if (v4 != 0) {
        u32 m46;  // warm 1
        if (v4 != 1) {  // warm 1
            m46 = 0;  // warm 1
        } else {
            u32 v5 = At<u8>(a2, 0x4);  // warm 1
            u32 m39;  // warm 1
            if (v5 != 0) {  // warm 1
                u32 v6 = self->mUnk22;  // warm 1
                u32 m18;  // warm 1
                if (v6 != 0) {  // warm 1
                    m18 = 0;  // warm 1
                } else {
                    self->mUnk22 = 1;  // warm 1
                    if (!(m6)) {  // warm 1
                        u64 v7 = self->mUnk08;  // warm 1
                        u64 r2 = ((u64 (*)(u64))VtableEntry(v7, 0x38))(v7);  // warm 1
                        ((void (*)(void*, u64))VtableEntry(a1, 0x58))(a1, r2);  // warm 1
                    }
                    m18 = 1;  // warm 1
                }
                m39 = m18;  // warm 1
            } else {
                u32 v12 = self->mUnk21;  // warm 1
                u32 m32;  // warm 1
                if (v12 != 0) {  // warm 1
                    m32 = 0;  // warm 1
                } else {
                    self->mUnk21 = 1;  // warm 1
                    if (!(m6)) {  // warm 1
                        u64 v13 = self->mUnk08;  // warm 1
                        u64 r4 = ((u64 (*)(u64))VtableEntry(v13, 0x38))(v13);  // warm 1
                        ((void (*)(void*, u64))VtableEntry(a1, 0x58))(a1, r4);  // warm 1
                    }
                    m32 = 1;  // warm 1
                }
                m39 = m32;  // warm 1
            }
            m46 = m39;  // warm 1
        }
        m76 = m46;  // warm 1
    } else {
        u32 v18 = self->mUnk20;
        u32 m68;
        if (v18 != 0) {
            m68 = 0;  // warm 1
        } else {
            u32 v19 = self->mUnk22;
            self->mUnk20 = 1;
            u32 v20 = self->mUnk21;
            void* m56;
            if ((v20 | v19) != 0) {
                m56 = a1;
            } else {
                u64 v21 = self->mUnk08;
                u32 v22 = self->mUnk18;
                u64 r6 = ((u64 (*)(u64))VtableEntry(v21, 0x38))(v21);
                u8* v25 = At<u8*>(a1, 0);
                u64 m49;
                if (v22 == 0) {
                    m49 = At<u64>(v25, 0x70);  // warm 1
                } else {
                    m49 = At<u64>(v25, 0x68);
                }
                ((void (*)(void*, u64))m49)(a1, r6);
                m56 = a1;
            }
            if (!(m6)) {
                u64 v28 = self->mUnk08;
                u64 r8 = ((u64 (*)(u64))VtableEntry(v28, 0x38))(v28);
                ((void (*)(void*, u64))VtableEntry(m56, 0x58))(m56, r8);
            }
            m68 = 1;
        }
        m76 = m68;
    }
    return m76;
}
