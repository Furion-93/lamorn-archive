// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71003DFE70(void*, void*) __asm__("Fn_71003DFE70");
void Fn_71003E2AF4(void*, u64) __asm__("Fn_71003E2AF4");
void CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 AllocArrayTagged(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj3DFBBC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Init3DFBBC(Obj3DFBBC* self, u8* a1);

// 0x71003DFBBC
void Init3DFBBC(Obj3DFBBC* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u8>(a1, 0x29);
    At<u32>(frame, 0x8) = 0;
    u32 m6;
    if (v0 == 0) {
        CInputStream_Read(a1, frame + 0x8, 4, 0);
        m6 = At<u32>(frame, 0x8);
    } else {
        u8* v2 = At<u8*>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u8* t0 = (u8*)((u64)(v2) + v3);
        u32 v4 = At<u32>(t0, 0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        At<void*>(a1, 0x30) = At<u8*>(a1, 0x30) + 0x4;
        m6 = v4;
    }
    u32 t2 = (At<u32>(a1, 0x38) != 0) ? m6 : ((u32)__builtin_bswap32(m6));
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u32 t3 = v7 + t2;
    if (!(v8 >= t3)) {
        u64 t4 = (u64)((u64)((s64)(u64)((u64)t3 << 32) >> 32) << 4);
        u64 r1 = AllocArrayTagged(t4, kAllocTag, 0);
        u64 v9 = self->mUnk08;
        u64 v10 = (u64)(s32)self->mUnk00;
        u64 m16;
        if ((u32)v10 != 0) {
            u64 t5 = v9 + (v10 << 4);
            u64 v11 = (u64)Got_7101822E08;
            u64 l0 = r1;
            u64 l1 = v9;
            for (;;) {
                u64 nl0 = (u64)l0 + 0x10;
                u64 nl1 = (u64)l1 + 0x10;
                At<u64>(l0, 0) = At<u64>(l1, 0);
                At<u64>(l0, 0x8) = At<u64>(l1, 0x8);
                At<u64>(l1, 0) = 0;
                At<u64>(l1, 0x8) = v11;
                ADD_REF_COUNT(v11);
                if ((u64)l1 + 0x10 != t5) {
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
                break;
            }
            At<u64>(frame, 0) = self->mUnk08;
            u64 v15 = (u64)(s32)self->mUnk00;
            u64 m14;
            if ((u32)v15 == 0) {
                m14 = At<u64>(frame, 0);
            } else {
                u64 t10 = At<u64>(frame, 0) + (v15 << 4);
                for (;;) {
                    if ((s32)DROP_REF_COUNT(At<u64>(At<u8*>(frame, 0), 0x8)) <= 0) {
                        u64 v21 = (u64)VtableEntry(frame, 0x8);
                        ((void (*)(u64))VtableEntry(v21, 0x8))(v21);
                    }
                    u8* v24 = At<u8*>(frame, 0);
                    At<void*>(frame, 0) = v24 + 0x10;
                    if ((u64)((u64)v24 + 0x10) != t10) {
                        continue;
                    }
                    break;
                }
                m14 = self->mUnk08;
            }
            m16 = m14;
        } else {
            m16 = v9;
        }
        if (m16 != 0) {
            HeapFree((void*)m16);
        }
        self->mUnk08 = r1;
        self->mUnk04 = t3;
    }
    if (!((s32)t2 < (s32)1)) {
        u64 v32 = (u64)Got_7101822E08;
        u64 l2 = 0;
        for (;;) {
            u32 t33 = (u32)l2 + 1;
            new (frame + 0x8) Result(Fn_71003DFE70(frame + 0x1F, a1));
            u32 v33 = self->mUnk00;
            u32 v34 = self->mUnk04;
            u32 m22;
            if ((s32)v33 >= (s32)v34) {
                u64 t22 = (u64)(s32)((v34 == 0) ? 4 : (v34 << 1));
                Fn_71003E2AF4(self, t22);
                m22 = self->mUnk00;
            } else {
                m22 = v33;
            }
            u64 v36 = self->mUnk08;
            self->mUnk00 = m22 + 1;
            u8* t24 = (u8*)((u64)(v36 + ((u64)(s32)m22 << 4)));
            At<u64>(t24, 0) = At<u64>(frame, 0x8);
            At<u64>(t24, 0x8) = At<u64>(frame, 0x10);
            At<u64>(frame, 0x8) = 0;
            At<u64>(frame, 0x10) = v32;
            ADD_REF_COUNT(v32);
            ReleaseRefAtWarm1((u8*)frame + 0x10);
            if (t33 == t2) {
                break;
            }
            l2 = (u64)t33;
        }
    }
}
