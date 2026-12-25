// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern u8 G_71005A4428[] __asm__("g_71005A4428");
extern u8 G_71007364AC[] __asm__("g_71007364AC");
extern u8 G_7100D0BBA0[] __asm__("g_7100D0BBA0");
extern u8 G_7100D0BC38[] __asm__("g_7100D0BC38");
void Fn_710067D9FC(u64, void*) __asm__("Fn_710067D9FC");
u64 Fn_71006BAB18(void*, void*, u32) __asm__("Fn_71006BAB18");
u64 Fn_71007B5458(u64, void*) __asm__("Fn_71007B5458");
u64 Fn_71009BC714(u64, void*) __asm__("Fn_71009BC714");
u64 Fn_CastEntity5F0D4C(u64) __asm__("_Z16CastEntity5F0D4CP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FindCastEntity67DF5C(u64, void*) __asm__("_Z20FindCastEntity67DF5CRK8ParamSetP11EntityWorld");
u64 Fn_FindEntity42418C(u64, void*) __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");
void Fn_IdCallbackOwner40DB38_Add(u64, void*, u32) __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");
Result Fn_LinkOwner837048_Append(u64, void*) __asm__("_ZN15LinkOwner8370486AppendEPK8LinkItem");
u64 Fn_Params9BC748_Load(void*, u64, u64) __asm__("_ZN12Params9BC7484LoadEv");
Pair2 Fn_PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct Obj9BC5C4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x8];
    u32 mUnk48;  // 0x48
};

u64 Init9BC5C4(Obj9BC5C4* self, u8* a1);

// 0x71009BC5C4
u64 Init9BC5C4(Obj9BC5C4* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    Pair2 p0 = Fn_PruneEntries406FE8(self);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 r1 = Fn_Params9BC748_Load(self, y0, (JUNK_X(2)));
    if ((((u32)r1 >> 0) & 1) == 0) {
        return Fn_71006BAB18((u8*)a1 + 0x38, self, 0x0);  // cold
    } else {
        u32 v0 = self->mUnk48;
        u64 r3 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v0);
        u64 r4 = Fn_CastEntity5F0D4C(r3);
        At<void*>(frame, 0x0) = self;
        At<void*>(frame, 0x8) = G_71007364AC;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>(frame, 0x18) = 0x0;
        new ((frame + 0x38)) Result(Fn_LinkOwner837048_Append(r4, (frame + 0x0)));
        u64 v1 = At<u64>(frame, 0x38);
        At<u64>(frame, 0x38) = 0x0;
        u64 v2 = self->mUnk38;
        if (v2 != v1) {
            self->mUnk38 = v1;  // warm 1
            if (!(v2 == 0)) {  // warm 1
                u64 v3 = At<u64>((void*)v2, 0x0);  // warm 1
                u64 v4 = At<u64>((void*)v3, 0x8);  // warm 1
                ((void (*)(u64))v4)(v2);  // warm 1
                u64 v5 = At<u64>(frame, 0x38);  // warm 1
                if (!(v5 == 0)) {  // warm 1
                    At<u64>(frame, 0x38) = 0x0;  // warm 1
                    u64 v6 = At<u64>((void*)v5, 0x0);  // warm 1
                    u64 v7 = At<u64>((void*)v6, 0x8);  // warm 1
                    ((void (*)(u64))v7)(v5);  // warm 1
                }
            }
        }
        u64 v8 = self->mUnk20;
        u64 r8 = Fn_FindEntity42418C(v8, a1);
        if (!(r8 == 0)) {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100D0BBA0;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_IdCallbackOwner40DB38_Add(r8, (frame + 0x0), 0x1);
        }
        u64 r10 = Fn_FindCastEntity67DF5C(v8, a1);
        if (!(r10 == 0)) {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_71005A4428;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            Fn_710067D9FC(r10, (frame + 0x0));
        }
        u64 r12 = Fn_71007B5458(v8, a1);
        u64 m12;
        if (r12 == 0) {
            m12 = r12;
        } else {
            At<void*>(frame, 0x0) = self;
            At<void*>(frame, 0x8) = G_7100D0BC38;
            At<u64>(frame, 0x10) = 0x0;
            At<u64>(frame, 0x18) = 0x0;
            u64 r13 = Fn_71009BC714(r12, (frame + 0x0));
            m12 = r13;
        }
        return m12;
    }
}
