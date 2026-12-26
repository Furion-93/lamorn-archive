// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 kNoParam[] __asm__("g_71013CE3C0");
void Fn_71005546A4(u64) __asm__("Fn_71005546A4");
void ConstructMade(u64, u64, void*) __asm__("Fn_71006AFCC4");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC6B5AC {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
    u64 mUnk28;  // 0x28
    u8 mPad30[0xB8];
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
};

u32 InitC6B5AC(ObjC6B5AC* self, u8* a1, u64 a2);

// 0x7100C6B5AC
u32 InitC6B5AC(ObjC6B5AC* self, u8* a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    self->mUnkE8 = (u32)a2;
    u64 t0 = (u64)a2 & 0x1FFFFull;
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
    u64 v0 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v0, 0x10))(v0);
    u8* v3 = At<u8*>(v0, 0x20);
    u64 v4 = At<u64>(v3, 0xF0);
    u64 v5 = (u64)(s32)At<u32>(v3, 0xE8);
    u64 m11;
    if ((u32)v5 == 0) {
        u64 m0;
        if (v4 == (v4 + (v5 << 2))) {
            m0 = (u64)kNoParam;  // cold
        } else {
            u64 t4 = v4 - v4;
            m0 = At<u64>(v3, 0xB0) + t4;
        }
        m11 = m0;
    } else {
        u64 m4;
        u8* l0 = (u8*)(v4);
        u8* e1 = (u8*)((u64)(l0 + (v5 << 2)));
        for (;;) {
            if (At<u32>(l0, 0) == 0xD0368513u) {
                if ((u64)l0 == (v4 + (v5 << 2))) {
                    m4 = (u64)kNoParam;  // cold
                    break;
                }
                u64 v8 = At<u64>(v3, 0xB0);
                u64 t8 = (u64)l0 - v4;
                m4 = v8 + t8;
                break;
            }
            u8* nl0 = l0 + 0x4;
            if (nl0 == e1) {
                m4 = (u64)kNoParam;
                break;
            }
            l0 = nl0;
        }
        m11 = m4;
    }
    u32 v9 = At<u32>(m11, 0);
    self->mUnkEC = v9;
    if (!((u32)(v9 + 1) == 0)) {
        u32 v10 = self->mUnkE8;
        u64 m30;
        if ((u32)(v10 + 1) == 0) {
            m30 = 0;  // cold
        } else {
            u8* t13 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[((u64)v10 & 0x1FFFFull)]);
            u64 v11 = At<u64>(t13, 0);
            u64 m26;
            if (v11 == 0) {
                m26 = 0;  // cold
            } else {
                u32 v12 = At<u32>(v11, 0x18);
                u64 m22;
                if (v12 != v10) {
                    m22 = 0;  // cold
                } else {
                    u32 t14 = At<u8>(v11, 0x1C) & 6;
                    u64 m18;
                    if (t14 != 2) {
                        m18 = 0;  // cold
                    } else {
                        u64 r1 = ((u64 (*)(u64))VtableEntry(v11, 0x10))(v11);
                        u64 m15 = (u32)r1 != 0xD5DCB013u ? 0 : v11;
                        m18 = m15;
                    }
                    m22 = m18;
                }
                m26 = m22;
            }
            m30 = m26;
        }
        u8* v16 = (u8*)self->mUnk08;
        u64 r2 = AllocTagged(0x78, kAllocTag, 0);
        ConstructMade(r2, m30, v16 + 0x38);
        u64 v17 = self->mUnk18;
        if (v17 != r2) {
            self->mUnk18 = r2;
            if (v17 != 0) {
                Fn_71005546A4(v17);
                HeapFree((void*)v17);
            }
        }
        u8* v24 = (u8*)self->mUnk08;
        u64 v25 = At<u64>(v24, 0xE8);
        if (v25 == 0) {
            At<u8>(frame, 0) = 0;  // cold
            At<u64>(frame, 0x8) = 0;  // cold
        } else {
            new (frame) Result(((Result (*)(u64, void*))VtableEntry(v25, 0x28))(v25, v24 + 0xE8));
        }
        if ((u64)(frame) == (u64)((u64)self + 0x20)) {
            u32 v28 = At<u8>(frame, 0);  // cold
            if (v28 != 0) {  // cold
                u64 v29 = At<u64>(frame, 0x8);  // cold
                if (v29 != 0) {  // cold
                    ((void (*)(u64, u64))VtableEntry(v29, 0x8))(v29, JUNK_X(1));  // cold
                }
            }
        } else {
            u32 v32 = self->mUnk20;
            if (v32 != 0) {
                u64 v33 = self->mUnk28;  // cold
                if (v33 != 0) {  // cold
                    ((void (*)(u64, u64))VtableEntry(v33, 0x8))(v33, JUNK_X(1));  // cold
                }
            }
            u32 v36 = At<u8>(frame, 0);
            self->mUnk20 = (u8)v36;
            self->mUnk28 = At<u64>(frame, 0x8);
        }
    }
    u32 t20 = (u32)(((u32)(v9 + 1) != 0) ? 1 : 0);
    return t20;
}
