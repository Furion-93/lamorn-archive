// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

u64 Fn_71003A24EC(void*, void*, u64, u64, f32) __asm__("Fn_71003A24EC");
u64 Fn_71003A25AC(void*, void*, u64, u64, f32) __asm__("Fn_71003A25AC");
u64 Fn_71003A2794(void*, void*, u64, u64, f32) __asm__("Fn_71003A2794");
u64 Fn_71003A39E0(void*, void*, u64, u64, f32) __asm__("Fn_71003A39E0");
u64 Fn_71003A3B70(void*, void*, u64, u64, f32) __asm__("Fn_71003A3B70");
void CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj394138;

struct Arg1_394138 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x10];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0x6];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

u64 Fn_7100394138(Obj394138* self, Arg1_394138* a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100394138");

// 0x7100394138
u64 Fn_7100394138(Obj394138* self, Arg1_394138* a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x70];
    f32 l0 = f0;
    u64 l1 = 0;
    u64 l2 = 0x47524156;
    u64 l3 = 0x434C534E;
    u64 l4 = 0;
    for (;;) {
        u32 v0 = (u32)a1->mUnk29;
        At<u32>(frame, 0xC) = 0;
        u32 m4;
        u64 m2;
        u64 m3;
        if (v0 == 0) {
            CInputStream_Read(a1, frame + 0xC, 4, 0);
            m4 = At<u32>(frame, 0xC);
            m2 = 0x47524156;
            m3 = 0x434C534E;
        } else {
            u8* v2 = (u8*)a1->mUnk20;
            u64 v3 = a1->mUnk08;
            u8* t0 = (u8*)((u64)(v2) + v3);
            u32 v4 = At<u32>(t0, 0);
            At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
            At<void*>(a1, 0x30) = ((u8*)a1->mUnk30) + 0x4;
            m4 = v4;
            m2 = l2;
            m3 = l3;
        }
        u32 v6 = a1->mUnk38;
        u32 m5 = v6 == 0 ? (u32)__builtin_bswap32(m4) : m4;
        if ((s32)m5 > (s32)0x5357524Bu) {
            if (m5 == 0x57494E44u) {
                u64 r1 = Fn_71003A25AC(self, a1, (u64)(u32)a2, (u64)(u32)a3, JUNK_S(0));
                if (r1 == 0) {
                    break;
                }
                u64 t2 = (l4 == 0) ? r1 : l4;
                if (l1 == 0) {
                    u64 nl1 = r1;
                    u64 nl2 = 0x47524156;
                    u64 nl3 = 0x434C534E;
                    u64 nl4 = t2;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
                At<u64>(l1, 0x18) = r1;
                u64 nl1 = r1;
                u64 nl2 = 0x47524156;
                u64 nl3 = 0x434C534E;
                u64 nl4 = t2;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
            if (m5 == 0x5357524Cu) {
                u64 r2 = Fn_71003A39E0(self, a1, (u64)(u32)a2, (u64)(u32)a3, JUNK_S(0));
                if (r2 == 0) {
                    break;
                }
                u64 t3 = (l4 == 0) ? r2 : l4;
                if (l1 == 0) {
                    u64 nl1 = r2;
                    u64 nl2 = 0x47524156;
                    u64 nl3 = 0x434C534E;
                    u64 nl4 = t3;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    continue;
                }
                At<u64>(l1, 0x18) = r2;
                u64 nl1 = r2;
                u64 nl2 = 0x47524156;
                u64 nl3 = 0x434C534E;
                u64 nl4 = t3;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
            break;
        }
        if (m5 == (u32)m2) {
            u64 r3 = Fn_71003A24EC(self, a1, (u64)(u32)a2, (u64)(u32)a3, JUNK_S(0));
            if (r3 == 0) {
                break;
            }
            u64 t4 = (l4 == 0) ? r3 : l4;
            if (l1 == 0) {
                u64 nl1 = r3;
                u64 nl2 = 0x47524156;
                u64 nl3 = 0x434C534E;
                u64 nl4 = t4;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
            At<u64>(l1, 0x18) = r3;
            u64 nl1 = r3;
            u64 nl2 = 0x47524156;
            u64 nl3 = 0x434C534E;
            u64 nl4 = t4;
            l1 = nl1;
            l2 = nl2;
            l3 = nl3;
            l4 = nl4;
            continue;
        }
        if (m5 == (u32)m3) {
            u64 r4 = Fn_71003A2794(self, a1, (u64)(u32)a2, (u64)(u32)a3, JUNK_S(0));
            if (r4 == 0) {
                break;
            }
            u64 t5 = (l4 == 0) ? r4 : l4;
            if (l1 == 0) {
                u64 nl1 = r4;
                u64 nl2 = 0x47524156;
                u64 nl3 = 0x434C534E;
                u64 nl4 = t5;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            }
            At<u64>(l1, 0x18) = r4;
            u64 nl1 = r4;
            u64 nl2 = 0x47524156;
            u64 nl3 = 0x434C534E;
            u64 nl4 = t5;
            l1 = nl1;
            l2 = nl2;
            l3 = nl3;
            l4 = nl4;
            continue;
        }
        if (m5 != 0x43524D4Du) {
            break;
        }
        u64 r5 = Fn_71003A3B70(self, a1, (u64)(u32)a2, (u64)(u32)a3, JUNK_S(0));
        if (r5 == 0) {
            break;
        }
        u64 t6 = (l4 == 0) ? r5 : l4;
        if (l1 == 0) {
            u64 nl1 = r5;
            u64 nl2 = 0x47524156;
            u64 nl3 = 0x434C534E;
            u64 nl4 = t6;
            l1 = nl1;
            l2 = nl2;
            l3 = nl3;
            l4 = nl4;
            continue;
        }
        At<u64>(l1, 0x18) = r5;
        u64 nl1 = r5;
        u64 nl2 = 0x47524156;
        u64 nl3 = 0x434C534E;
        u64 nl4 = t6;
        l1 = nl1;
        l2 = nl2;
        l3 = nl3;
        l4 = nl4;
    }
    return l4;
}
