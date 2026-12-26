// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71017BE490[] __asm__("g_71017BE490");
Result BodyId(u64, u64) __asm__("Fn_7100198C50");
bool IsCandidate(u64, void*) __asm__("Fn_71001CBC40");
bool Fn_71001CEE30(u64, void*) __asm__("Fn_71001CEE30");
bool Get1CBEA0(u64, void*) __asm__("_Z9Get1CBEA0P9Obj1CBEA0Ph");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj1CB9D0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

u32 Fn_71001CB9D0(Obj1CB9D0* self, u64 a1, u8* a2) __asm__("Fn_71001CB9D0");

// 0x71001CB9D0
u32 Fn_71001CB9D0(Obj1CB9D0* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x260];
    u32 v0 = (u32)At<u8>(a2, 0x1C);
    u32 t0 = (u32)(v0 & 0xF8u);
    void* m48;
    bool m49;
    if (t0 != 0xD8u) {
        m48 = self;
        m49 = 0;
    } else {
        u8* v1 = (u8*)self->mUnk30;
        u32 v2 = (u32)At<u8>(v1, 0x1BD);
        bool m41;
        if (v2 == 0) {
            u32 v3 = (u32)At<u8>(v1, 0x1BE);
            bool m13;
            if (v3 != 0) {
                bool r0 = Fn_71001CEE30(a1, a2);
                bool m6;
                if (!r0) {
                    bool r1 = Get1CBEA0(a1, a2);
                    m6 = r1;
                } else {
                    m6 = 0;
                }
                m13 = m6;
            } else {
                bool r2 = Get1CBEA0(a1, a2);
                m13 = r2;
            }
            m41 = m13;
        } else {
            bool r3 = IsCandidate(a1, a2);
            bool m34;
            if (!r3) {
                m34 = 0;
            } else {
                u8* v4 = (u8*)self->mUnk30;
                u32 v5 = (u32)At<u8>(v4, 0x1BE);
                bool m27;
                if (v5 != 0) {
                    bool r4 = Fn_71001CEE30(a1, a2);
                    bool m20;
                    if (!r4) {
                        bool r5 = Get1CBEA0(a1, a2);
                        m20 = r5;
                    } else {
                        m20 = 0;
                    }
                    m27 = m20;
                } else {
                    bool r6 = Get1CBEA0(a1, a2);
                    m27 = r6;
                }
                m34 = m27;
            }
            m41 = m34;
        }
        m48 = self;
        m49 = m41;
    }
    u8* v6 = At<u8*>((void*)m48, 0x30);
    u32 v7 = (u32)At<u8>(v6, 0x1BF);
    bool m67;
    if (v7 != 0) {
        u64 v8 = At<u64>((void*)m48, 0x20);
        new ((frame + 0xF8)) Result(BodyId(a1, v8));
        u32 v9 = (u32)At<u8>(frame, 0xFC);
        u8* v10 = At<u8*>((void*)v8, 0x90);
        u8* t1 = (u8*)((u64)((v9 == 0) ? (u64)(v10 + 0xC) : (u64)((frame + 0xF8))));
        u32 v11 = At<u32>(t1, 0);
        new ((frame + 0xF8)) Result(BodyId(a1, (u64)a2));
        u32 v12 = (u32)At<u8>(frame, 0xFC);
        u8* v13 = At<u8*>(a2, 0x90);
        u8* t2 = (u8*)((u64)((v12 == 0) ? (u64)(v13 + 0xC) : (u64)((frame + 0xF8))));
        u32 v14 = At<u32>(t2, 0);
        bool m51;
        if (m49 & ((v11 == v14))) {
            u64 v15 = At<u64>((void*)m48, 0xD8);
            bool m50;
            if (v15 == 0) {
                m50 = 1;
            } else {
                u64 v16 = At<u64>(a2, 0x38);
                At<u32>(frame, 0xA0) = 0;
                At<u64>(frame, 0x90) = 0;
                At<u64>(frame, 0x98) = 0;
                At<void*>(frame, 0x80) = a2;
                At<u64>(frame, 0x88) = 0;
                RawMemcpy((frame + 0xB8), v16, 0x30);
                u32 v17 = At<u32>(a2, 0x18);
                At<u8>(frame, 0xE8) = 1;
                At<u8>(frame, 0xF0) = 1;
                u64 v18 = At<u64>((void*)m48, 0x20);
                At<u32>(frame, 0x28) = 0;
                At<u32>(frame, 0xEC) = v17;
                u64 v19 = At<u64>((void*)v18, 0x38);
                At<u64>(frame, 0x18) = 0;
                At<u64>(frame, 0x20) = 0;
                At<u64>(frame, 0x8) = v18;
                At<u64>(frame, 0x10) = 0;
                RawMemcpy((frame + 0x40), v19, 0x30);
                At<u8>(frame, 0x70) = 1;
                u32 v20 = At<u32>((void*)v18, 0x18);
                At<void*>(frame, 0xF8) = G_71017BE490;
                At<void*>(frame, 0x100) = m48;
                At<u8>(frame, 0x78) = 1;
                At<u32>(frame, 0x128) = 0;
                At<u64>(frame, 0x110) = 0;
                At<u32>(frame, 0x74) = v20;
                u64 v21 = At<u64>(frame, 0xEC);
                At<u64>(frame, 0x174) = v21;
                At<u64>(frame, 0x118) = 0;
                At<u64>(frame, 0x120) = 0;
                RawMemcpy((frame + 0x140), (u64)(frame + 0xB8), 0x30);
                At<u8>(frame, 0x170) = 1;
                At<u64>(frame, 0x198) = 0;
                u64 t5 = (u64)((((u64)((frame + 0xA0)) > (u64)a2) ? (u64)((frame + 0x80)) <= (u64)a2 : 0) ? (u64)((frame + 0x130)) : (u64)a2);
                At<u32>(frame, 0x1A0) = 0;
                At<u64>(frame, 0x108) = t5;
                u64 v22 = At<u64>(frame, 0x74);
                At<u64>(frame, 0x188) = 0;
                At<u64>(frame, 0x190) = 0;
                At<u64>(frame, 0x1EC) = v22;
                RawMemcpy((frame + 0x1B8), (u64)(frame + 0x40), 0x30);
                At<u8>(frame, 0x1E8) = 1;
                u64 t6 = (u64)(((v18 < (u64)((frame + 0x28))) ? v18 >= (u64)((frame + 0x8)) : 0) ? (u64)((frame + 0x1A8)) : v18);
                At<u64>(frame, 0x180) = t6;
                u64 v24 = (u64)VtableEntry(v15, 0x20);
                bool r13 = ((bool (*)(u64, u64, void*))v24)(v15, a1, (frame + 0xF8));
                m50 = r13;
            }
            m51 = m50;
        } else {
            m51 = 0;
        }
        m67 = m51;
    } else {
        bool m66;
        if (!m49) {
            m66 = 0;
        } else {
            u64 v25 = At<u64>((void*)m48, 0xD8);
            bool m59;
            if (v25 == 0) {
                m59 = 1;
            } else {
                u64 v26 = At<u64>(a2, 0x38);
                At<u32>(frame, 0xA0) = 0;
                At<u64>(frame, 0x90) = 0;
                At<u64>(frame, 0x98) = 0;
                At<void*>(frame, 0x80) = a2;
                At<u64>(frame, 0x88) = 0;
                RawMemcpy((frame + 0xB8), v26, 0x30);
                u32 v27 = At<u32>(a2, 0x18);
                At<u8>(frame, 0xE8) = 1;
                At<u8>(frame, 0xF0) = 1;
                u64 v28 = At<u64>((void*)m48, 0x20);
                At<u32>(frame, 0x28) = 0;
                At<u32>(frame, 0xEC) = v27;
                u64 v29 = At<u64>((void*)v28, 0x38);
                At<u64>(frame, 0x18) = 0;
                At<u64>(frame, 0x20) = 0;
                At<u64>(frame, 0x8) = v28;
                At<u64>(frame, 0x10) = 0;
                RawMemcpy((frame + 0x40), v29, 0x30);
                At<u8>(frame, 0x70) = 1;
                u32 v30 = At<u32>((void*)v28, 0x18);
                At<void*>(frame, 0xF8) = G_71017BE490;
                At<void*>(frame, 0x100) = m48;
                At<u8>(frame, 0x78) = 1;
                At<u32>(frame, 0x128) = 0;
                At<u64>(frame, 0x110) = 0;
                At<u32>(frame, 0x74) = v30;
                At<u64>(frame, 0x174) = At<u64>(frame, 0xEC);
                At<u64>(frame, 0x118) = 0;
                At<u64>(frame, 0x120) = 0;
                RawMemcpy((frame + 0x140), (u64)(frame + 0xB8), 0x30);
                At<u8>(frame, 0x170) = 1;
                At<u64>(frame, 0x198) = 0;
                u64 t7 = (u64)((((u64)((frame + 0xA0)) > (u64)a2) ? (u64)((frame + 0x80)) <= (u64)a2 : 0) ? (u64)((frame + 0x130)) : (u64)a2);
                At<u32>(frame, 0x1A0) = 0;
                At<u64>(frame, 0x108) = t7;
                u64 v32 = At<u64>(frame, 0x74);
                At<u64>(frame, 0x188) = 0;
                At<u64>(frame, 0x190) = 0;
                At<u64>(frame, 0x1EC) = v32;
                RawMemcpy((frame + 0x1B8), (u64)(frame + 0x40), 0x30);
                At<u8>(frame, 0x1E8) = 1;
                u64 t8 = (u64)(((v28 < (u64)((frame + 0x28))) ? v28 >= (u64)((frame + 0x8)) : 0) ? (u64)((frame + 0x1A8)) : v28);
                At<u64>(frame, 0x180) = t8;
                u8* v33 = At<u8*>((void*)v25, 0);
                u64 v34 = At<u64>(v33, 0x20);
                bool r18 = ((bool (*)(u64, u64, void*))v34)(v25, a1, (frame + 0xF8));
                m59 = r18;
            }
            m66 = m59;
        }
        m67 = m66;
    }
    return m67;
}
