// Written by hand from the original (a draft of tools/gen_ctor.py copied the list searches). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/Ctor2AE048.py (624, all count), 95 % / 94 %
// covered; --mutate 24: 21 caught, 2 not executed, 1 seen as a weak difference only: +0x1E84 (the count of an array is
// set to 0 before its block is freed; right after the free the array moved into its place writes the count again).
//   tools/synthsnap.py 0x71002AE048 tools/synth/Ctor2AE048.py
//   MP4_EQUIV_STRICT_BYTES=1 tools/equiv.py 0x71002AE048 --real --no-step-in --max-insns 300000 --max-calls 400
//   MP4_EQUIV_ARITY=0x7100019F00=1:0,0x710002A55C=6:0,0x7100204038=5:1,0x7100284920=2:0,0x71002AD0E0=3:0,0x71002B1E10=0:0,0x710040CB40=2:0,0x71004751C4=5:0,0x71004DF370=3:0,0x71005446B0=2:0,0x710059D41C=4:0,0x7100658484=2:0,0x71006A48F0=4:0,0x71007237A0=2:0,0x710075DE70=1:0,0x71007E8E40=2:0,0x71007E9150=4:0,0x7100BAE95C=2:0,0x7100BAFB94=3:0,0x7100DA9ED0=1:0,0x7100EA628C=1:0,0x7100EC2FF8=3:0,0x7100EC92B8=2:0,0x71011F0094=2:0,0x71002FBAC8=3:1,0x710053414C=7:0,0x7100B52C48=4:0,0x7100B5CBC4=2:0,0x7100C43898=3:0,0x7100E7FDF0=7:0,0x7100E8B44C=2:0,0x7100E8BA4C=3:0,0x7100EA5560=2:0,0x71000223E4=4:0,0x7100376380=1:0,0x710100C0BC=2:0,0x71000D97C0=3:0,0x7100520ED8=2:0,0x71005E22A4=2:0,0x710003AD6C=2:0,0x710011B150=2:0,0x7100376300=1:0,0x710028989C=1:0,0x7100058990=1:0,0x71000AC7F0=1:0,0x7100047F30=2:0,0x71000C155C=2:0,0x7100375F58=2:0,0x71007C8C2C=2:0,0x7100275B80=2:0,0x710043B808=2:0,0x7100005000=1:0,0x71003731B0=2:0,0x7100596728=1:0,0x710065F8EC=1:0,0x71007146A0=1:0,0x71007AF060=1:0,0x7100839D50=2:0,0x71008B5428=2:0,0x71009296C0=2:0,0x71009982A0=3:0
#include "types.h"

#define INLINE [[gnu::always_inline]] static inline

template <class T>
[[gnu::always_inline]] inline T& At(const void* p, s64 off) {
    return *(T*)((u8*)p + off);
}
template <class T>
[[gnu::always_inline]] inline T& At(u64 p, s64 off) {
    return *(T*)(p + off);
}

struct Guid2AE048 {
    u64 x, y;
};

// a callee builds it where the caller says
struct Asset2AE048 {
    u64 mObject;
    u8 mLocked;
    Asset2AE048(const Asset2AE048&);
};

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Array2AE048 {
    s32 mCount, mRoom;
    u64 mData;
};

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013A900B[] __asm__("g_71013A900B");  // "D6AB4619-90EF-4D7F-B53B-BF78739E35BC"
extern u8 G_71013AF15F[] __asm__("g_71013AF15F");  // "Promoted_DGRP"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CF2D5[] __asm__("g_71013CF2D5");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101825330[] __asm__("g_7101825330") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
extern u8 G_710182C830[] __asm__("g_710182C830") __attribute__((aligned(8)));
extern u8 G_7101874DD8[] __asm__("g_7101874DD8") __attribute__((aligned(8)));
extern u8 G_7101874DF8[] __asm__("g_7101874DF8") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
extern u8 G_7101875F08[] __asm__("g_7101875F08") __attribute__((aligned(8)));
extern u8 G_7101877180[] __asm__("g_7101877180") __attribute__((aligned(8)));
extern u8 G_710187ABA0[] __asm__("g_710187ABA0") __attribute__((aligned(8)));
extern u8 G_71018822B0[] __asm__("g_71018822B0") __attribute__((aligned(8)));
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_710002A55C(u64, u64, u64, u64, u32, void*) __asm__("Fn_710002A55C");
u64 Fn_7100204038(u64, u64, u64, void*, void*, f32) __asm__("Fn_7100204038");
u32 Fn_7100284920(u64, u64) __asm__("Fn_7100284920");
u64 Fn_71002AD0E0(u64, void*, u64) __asm__("Fn_71002AD0E0");
void Fn_71002B1E10() __asm__("Fn_71002B1E10");
u32 Fn_710040CB40(u64, u64) __asm__("Fn_710040CB40");
u32 Fn_71004751C4(u64, u64, u32, u64, u64) __asm__("Fn_71004751C4");
u32 Fn_71004DF370(u64, u64, u32) __asm__("Fn_71004DF370");
u32 Fn_71005446B0(u64, void*) __asm__("Fn_71005446B0");
void Fn_710059D41C(u64, void*, void*, void*) __asm__("Fn_710059D41C");
void Fn_7100658484(u64, u64) __asm__("Fn_7100658484");
u32 Fn_71006A48F0(u64, void*, void*, void*) __asm__("Fn_71006A48F0");
void Fn_71007237A0(u64, void*) __asm__("Fn_71007237A0");
Asset2AE048 Fn_710075DE70(void*) __asm__("Fn_710075DE70");
void Fn_71007E8E40(u64, u64) __asm__("Fn_71007E8E40");
void Fn_71007E9150(u64, u64, void*, u32) __asm__("Fn_71007E9150");
u32 Fn_7100BAE95C(u64, u64) __asm__("Fn_7100BAE95C");
u32 Fn_7100BAFB94(u64, u64, u64) __asm__("Fn_7100BAFB94");
u32 Fn_7100DA9ED0(u64) __asm__("Fn_7100DA9ED0");
u32 Fn_7100EA628C(u64) __asm__("Fn_7100EA628C");
void Fn_7100EC2FF8(u64, void*, void*) __asm__("Fn_7100EC2FF8");
void Fn_7100EC92B8(u64, void*) __asm__("Fn_7100EC92B8");
u32 Fn_71011F0094(u64, u64) __asm__("Fn_71011F0094");
u64 Fn_AllocTagged(s64, u32, u32, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
void Fn_AssetRef_C1(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
void Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
void Fn_AssetRef_ReleaseObject(void*) __asm__("_ZN8AssetRef13ReleaseObjectEv");
void Fn_BlockQueue_Reserve(u64, void*) __asm__("_ZN10BlockQueue7ReserveEPK16BlockQueueLimits");
void Fn_CopyEntries(u64, void*) __asm__("_Z18CopyEntries100C0BCP13Source100C0BCP17EntryArray100C0BC");
u32 Fn_Get520ED8(u64, u64) __asm__("_Z9Get520ED8P9Obj520ED8Ph");
u64 Fn_GuidFind(u64, u64, void*) __asm__("_Z8GuidFindPK4GuidS1_S1_");
u32 Fn_Init2FBAC8(u64, u64, u64, f32) __asm__("_Z10Init2FBAC8P9Obj2FBAC8Phmf");
void Fn_Init53414C(u64, u64, u64, void*, u64, u64, u64) __asm__("_Z10Init53414CP9Obj53414CPhmS1_S1_S1_S1_");
void Fn_InitB52C48(u64, u64, u32, void*) __asm__("_Z10InitB52C48P9ObjB52C48mmPh");
void Fn_InitB5CBC4(u64, u64) __asm__("_Z10InitB5CBC4P9ObjB5CBC4Ph");
void Fn_InitC43898(u64, u64, void*) __asm__("_Z10InitC43898P9ObjC43898PhS1_");
u64 Fn_InitE7FDF0(u64, s32, u32, void*, void*, u64, void*) __asm__("_Z10InitE7FDF0P9ObjE7FDF0mmPhmmm");
void Fn_InitE8B44C(void*, u64) __asm__("_Z10InitE8B44CP9ObjE8B44CPh");
void Fn_InitE8BA4C(u64, void*, void*) __asm__("_Z10InitE8BA4CP9ObjE8BA4CPhS1_");
void Fn_InitEA5560(u64, u64) __asm__("_Z10InitEA5560P9ObjEA5560Phmmmmmmffffffff");
u32 Fn_JobLaneRef_TryPush(u64, u64) __asm__("_ZN10JobLaneRef7TryPushEP7JobBase");
void Fn_JobQueue_RunOneJob(u64, u64) __asm__("_ZN8JobQueue9RunOneJobEm");
Guid2AE048 Fn_ParseGuid(void*, u32) __asm__("_Z9ParseGuidPKcm");
void Fn_ReleaseTaskItem(u64) __asm__("_Z15ReleaseTaskItemPv");
u32 Fn_PollTask(u64, u64) __asm__("_ZN9TaskGroup8PollTaskEP11TrackedTask");
void Fn_UpdateWaitingTask(u64, u64) __asm__("_ZN9TaskGroup17UpdateWaitingTaskEP11TrackedTask");
void Fn_TaskGroup_Wait(u64, u32) __asm__("_ZN9TaskGroup4WaitEj");
void Fn_TrackedTask_D1(u64) __asm__("_ZN19TrackedTaskJobUnk20D1Ev");
u32 Fn_GuardAcquire(void*) __asm__("__cxa_guard_acquire");
void Fn_GuardRelease(void*) __asm__("__cxa_guard_release");
u32 Fn_710043B808(u64, u64) __asm__("fn_710043B808");
void Fn_memcpy(void*, const void*, u64) __asm__("memcpy");
void Fn_LockMutex(u64) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_UnlockMutex(u64) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
void Fn_AcquireReadLock(u64) __asm__("_ZN2nn2os15AcquireReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_ReleaseReadLock(u64) __asm__("_ZN2nn2os15ReleaseReadLockEPNS0_20ReaderWriterLockTypeE");
void Fn_SignalEvent(u64) __asm__("_ZN2nn2os11SignalEventEPNS0_9EventTypeE");

// --- counted objects

INLINE u64 Slot2AE048(u64 object, u32 off) {
    return At<u64>(At<u64>(object, 0), off);
}

INLINE void Keep2AE048(u64 count) {
    __atomic_fetch_add(&At<s32>(count, 8), 1, __ATOMIC_ACQ_REL);
}

INLINE void Drop2AE048(u64 count) {
    if (__atomic_sub_fetch(&At<s32>(count, 8), 1, __ATOMIC_ACQ_REL) <= 0)
        ((void (*)(u64))Slot2AE048(count, 8))(count);
}

INLINE void Free2AE048(u64 p) {
    u64 heap = At<u64>(At<u64>(G_710182C348, 0x10), (p - At<u64>(G_710182C348, 0)) >> 17 & 0x7ffffffffff8);
    if (!heap)
        heap = At<u64>(G_710182C368, 0);
    if (heap)
        ((void (*)(u64, u64))Slot2AE048(heap, 0x30))(heap, p);
}

INLINE bool Same2AE048(u64 a, const void* b) {
    return At<u64>(a, 0) == At<u64>(b, 0) && At<u64>(a, 8) == At<u64>(b, 8);
}

INLINE bool IsSet2AE048(const void* guid) {
    return At<u64>(guid, 0) || At<u64>(guid, 8);
}

// --- the rooms that are loaded: three lists {first, end} of nodes {?, next, room, its counter}

enum { kActive = 0x30, kLoading = 0x568, kLeaving = 0xAA0 };

INLINE u64 NodeById2AE048(u64 rooms, u32 list, u32 id) {
    u64 end = At<u64>(rooms, list + 8);
    for (u64 n = At<u64>(rooms, list); n != end; n = At<u64>(n, 8))
        if (At<u32>(At<u64>(n, 0x10), 0xC) == id)
            return n;
    return 0;
}

INLINE u64 NodeByGuid2AE048(u64 rooms, u32 list, const void* guid) {
    u64 end = At<u64>(rooms, list + 8);
    for (u64 n = At<u64>(rooms, list); n != end; n = At<u64>(n, 8))
        if (Same2AE048(At<u64>(n, 0x10) + 0x10, guid))
            return n;
    return 0;
}

// in all three lists
INLINE u64 FindNode2AE048(u64 rooms, u32 id) {
    u64 n = NodeById2AE048(rooms, kActive, id);
    if (!n)
        n = NodeById2AE048(rooms, kLoading, id);
    if (!n)
        n = NodeById2AE048(rooms, kLeaving, id);
    return n;
}

struct Room2AE048 {
    u64 mRoom;
    u64 mCount;
};

INLINE Room2AE048 Hold2AE048(u64 node, u64 none) {
    Room2AE048 r = {0, none};
    if (node)
        r = {At<u64>(node, 0x10), At<u64>(node, 0x18)};
    Keep2AE048(r.mCount);
    return r;
}

// the room must be there
INLINE Room2AE048 HoldSure2AE048(u64 rooms, u32 id) {
    u64 n = NodeById2AE048(rooms, kActive, id);
    if (!n)
        n = NodeById2AE048(rooms, kLoading, id);
    if (!n)
        for (n = At<u64>(rooms, kLeaving); At<u32>(At<u64>(n, 0x10), 0xC) != id;)
            n = At<u64>(n, 8);
    Room2AE048 r = {At<u64>(n, 0x10), At<u64>(n, 0x18)};
    Keep2AE048(r.mCount);
    return r;
}

INLINE u32 Kind2AE048(u64 room) {
    u64 p = At<u64>(room, 0x78);
    return p ? At<u32>(p, 0x1B4) : At<u32>(room, 0x3CE0);
}

INLINE bool IsBig2AE048(u32 kind) {
    return 1u << (kind & 31) & 0x2A3;
}

INLINE void Mark2AE048(u64 bit) {
    __atomic_exchange_n(&At<u64>(G_7101825330, 0), bit, __ATOMIC_ACQ_REL);
}

// an entry of an array of `size` that begins with the guid
INLINE u64 Entry2AE048(u64 data, s32 count, u32 size, const void* guid) {
    for (s64 left = (s64)count * size; left; left -= size, data += size)
        if (Same2AE048(data, guid))
            return data;
    return 0;
}

struct Key2AE048 {
    u32 mKind;         // 0x00
    u32 mId[4];        // 0x04
    u32 mRoom[4];      // 0x14
    u64 mTask;         // 0x28
};

struct Packed2AE048 {
    u64 x, y;
} __attribute__((packed, aligned(4)));

struct Obj2AE048 {
    u8 mStarted;          // 0x00
    u8 mPad1[3];
    u32 mState;           // 0x04
    u32 mId;              // 0x08
    Packed2AE048 mGuid;   // 0x0C

    template <class T>
    [[gnu::always_inline]] T& F(s64 off) {
        return At<T>(this, off);
    }
    [[gnu::always_inline]] void* P(s64 off) { return (u8*)this + off; }
    [[gnu::always_inline]] bool JobDone() {
        return __atomic_load_n(&At<u8>(F<u64>(0x60), 0x38), __ATOMIC_ACQUIRE) & 1;
    }
    [[gnu::always_inline]] u32 Result() { return (u32)mStarted << 1; }
    [[gnu::always_inline]] void Submit(u8 step) {
        At<u8>(At<u64>(F<u64>(0x60), 0x40), 0x50) = step;
        u64 job = F<u64>(0x60);
        u64 queue = At<u64>(At<u64>(G_710182C830, 0), 0);
        ((void (*)(u64))Slot2AE048(job, 0x10))(job);
        while (!(Fn_JobLaneRef_TryPush(queue + (s64)At<s32>(job, 8) * 8, job) & 1))
            Fn_JobQueue_RunOneJob(queue, 1ull << (At<u8>(job, 8) & 63) & 0xFF);
        Fn_SignalEvent(queue + 0x28);
    }
};

u32 Fn_Init2AE048(Obj2AE048* self, u64 world, u32 may, s32* budget, f32 time) __asm__("_Z10Init2AE048P9Obj2AE048PhmS1_mmmmffffffff");

// 0x71002AE048
u32 Fn_Init2AE048(Obj2AE048* self, u64 world, u32 may, s32* budget, f32 time) {
    if (!(__atomic_load_n((G_710187ABA0 + 0x10), __ATOMIC_ACQUIRE) & 1) && Fn_GuardAcquire(G_710187ABA0 + 0x10)) {
        At<Guid2AE048>(G_710187ABA0, 0) = Fn_ParseGuid(G_71013A900B, 0x24);
        Fn_GuardRelease(G_710187ABA0 + 0x10);
    }
    struct {
        u64 a[2];   // 0x10
        u64 b[2];   // 0x20
        u64 m[16];  // 0x30
    } f;
    u64 manager = world + 0x6F0260;
    void* parent = self->P(0x1BC);
    void* own = &self->mGuid;
#define ROOMS At<u64>(manager, 0)
#define NONE At<u64>(G_7101822E08, 0)
    u64 const empty = (u64)G_7101825338;
    switch (self->mState) {
    case 0: {
        u64 registry = At<u64>(G_7101874DF8, 0), keys = At<u64>(registry, 0x40);
        u64 hit = Fn_GuidFind(keys, keys + (s64)At<s32>(registry, 0x38) * 16, own);
        keys = At<u64>(registry, 0x40);
        u64 values = At<u64>(registry, 0x50);
        if (keys + (s64)At<s32>(registry, 0x38) * 16 == hit || !values)
            break;
        Fn_InitE8B44C(self->P(0x1B0), values + (hit - keys) * 16);
        self->F<Packed2AE048>(0xC8) = self->F<Packed2AE048>(0x1BC);
        u64 first = (u64)G_7101877180 + (s64)At<s32>(world, 8) * 16;
        if (!Same2AE048(first, own) && !IsSet2AE048(self->P(0xC8))) {
            self->F<Packed2AE048>(0xC8) = At<Packed2AE048>(first, 0);
            self->F<Packed2AE048>(0x1BC) = self->F<Packed2AE048>(0xC8);
        }
        u64 rooms = ROOMS;
        if (IsSet2AE048(parent)) {
            u64 n = NodeByGuid2AE048(rooms, kActive, parent), count = empty;
            if (n) {
                count = At<u64>(n, 0x18);
                Keep2AE048(count);
            } else {
                Keep2AE048(empty);
                Room2AE048 room = Hold2AE048(FindNode2AE048(rooms, self->mId), empty);
                Fn_71007E9150(rooms, world, parent, 1);
                Drop2AE048(room.mCount);
            }
            Drop2AE048(count);
        }
        At<Packed2AE048>(f.m, 0) = self->mGuid;
        At<u32>(f.m, 0x20) = self->F<u32>(0x1B4);
        At<Packed2AE048>(f.m, 0x10) = self->F<Packed2AE048>(0x1BC);
        u64 state = At<u64>(At<u64>(world, 0x10), 8) + 0x7F5D8;
        u64 visited = At<u64>(state, 0x10);
        s32 n = At<s32>(visited, 0);
        if (!n || !Entry2AE048(At<u64>(visited, 0x4800), n, 0x28, f.m)) {
            u64 all = At<u64>(state, 0), entry = 0;
            s32 m = At<s32>(all, 0);
            if (m)
                entry = Entry2AE048(At<u64>(all, 8), m, 0x258, f.m);
            if (entry)
                Fn_7100658484(visited, entry);
            else
                Fn_7100EC92B8(visited, f.m);
        }
        self->mState = 1;
        [[fallthrough]];
    }
    case 1: {
        Room2AE048 room = Hold2AE048(FindNode2AE048(ROOMS, self->mId), empty);
        if (room.mRoom && Kind2AE048(room.mRoom) == 1 && !Same2AE048(room.mRoom + 0x10, G_710187ABA0))
            Mark2AE048(0x80000);
        Drop2AE048(room.mCount);
        u64 levels = At<u64>(G_7101874DF8, 0);
        if (s32 n = At<s32>(levels, 0))
            if (u64 entry = Entry2AE048(At<u64>(levels, 8), n, 0x50, own))
                Fn_InitEA5560(levels, entry);
        self->mState = 2;
        return self->Result();
    }
    case 2: {
        u64 levels = At<u64>(G_7101874DF8, 0);
        s32 n = At<s32>(levels, 0);
        if (!n)
            break;
        bool found = false;
        u64 entry = At<u64>(levels, 8), end = entry + (s64)n * 0x50;
        for (; entry != end; entry += 0x50) {
            if (!Same2AE048(entry, own))
                continue;
            if (u64 source = At<u64>(entry, 0x40)) {
                found = ((u32(*)(u64))Slot2AE048(source, 0x40))(source) & 1;
                break;
            }
            found = true;
        }
        if (!found)
            break;
        self->mState = 3;
        return self->Result();
    }
    case 3: {
        Room2AE048 room = Hold2AE048(FindNode2AE048(ROOMS, self->mId), NONE);
        bool gone = room.mRoom && At<u8>(room.mRoom, 0x3EC8);
        Drop2AE048(room.mCount);
        if (gone)
            return 1;
        if (!IsSet2AE048(parent)) {
            self->mState = 4;
            return self->Result();
        }
        u64 rooms = ROOMS;
        u64 n = NodeByGuid2AE048(rooms, kLoading, parent);
        u64 count = empty;
        if (n) {
            u64 above = At<u64>(n, 0x10);
            count = At<u64>(n, 0x18);
            Keep2AE048(count);
            if (At<u32>(above, 0x3DB4) != 3) {
                u64 mine = NodeByGuid2AE048(ROOMS, kLoading, own), held = empty;
                if (mine)
                    held = At<u64>(mine, 0x18);
                Keep2AE048(held);
                if (mine && !At<u32>(At<u64>(mine, 0x10), 0x3EE0) && At<u64>(above, 0x78) && At<u8>(At<u64>(above, 0x78), 0))
                    Fn_71007E9150(rooms, world, parent, 1);
                Drop2AE048(held);
                Drop2AE048(count);
                break;
            }
        } else {
            Keep2AE048(empty);
        }
        u64 active = NodeByGuid2AE048(rooms, kActive, parent), held = empty, there = 0;
        if (active) {
            there = At<u64>(active, 0x10);
            held = At<u64>(active, 0x18);
        }
        Keep2AE048(held);
        Keep2AE048(held);
        Drop2AE048(held);
        if (there) {
            self->mState = 4;
        } else if (!NodeByGuid2AE048(rooms, kActive, parent) && !NodeByGuid2AE048(rooms, kLoading, parent)) {
            u64 end = At<u64>(rooms, kLeaving + 8), k = At<u64>(rooms, kLeaving);
            for (; k != end; k = At<u64>(k, 8))
                if (Same2AE048(At<u64>(k, 0x10) + 0x10, parent) && At<u8>(At<u64>(k, 0x10), 0x3EC9))
                    break;
            if (k == end)
                Fn_71007E9150(rooms, world, parent, 1);
        }
        Drop2AE048(held);
        Drop2AE048(count);
        break;
    }
    case 4: {
        u64 rooms = ROOMS;
        Room2AE048 above = Hold2AE048(NodeByGuid2AE048(rooms, kActive, parent), NONE);
        Room2AE048 room = Hold2AE048(FindNode2AE048(rooms, self->mId), NONE);
        u64 source = Fn_71002AD0E0(world, own, above.mRoom);
        if (room.mRoom && source) {
            Array2AE048* a = (Array2AE048*)f.m;
            Array2AE048* b = (Array2AE048*)f.b;
            f.m[0] = f.m[1] = 0;
            f.b[0] = f.b[1] = 0;
            Fn_InitC43898(source, world, a);
            Fn_CopyEntries(source, b);
            Array2AE048* to = &At<Array2AE048>(room.mRoom, 0x3E80);
            if (to != a) {
                u64 old = to->mData;
                to->mCount = 0;
                if (old)
                    Free2AE048(old);
                *to = *a;
                f.m[0] = f.m[1] = 0;
            }
            u64 old = to[1].mData;
            to[1].mCount = 0;
            if (old)
                Free2AE048(old);
            to[1] = *b;
            if (a->mData)
                Free2AE048(a->mData);
        }
        self->mState = 5;
        Drop2AE048(room.mCount);
        Drop2AE048(above.mCount);
        [[fallthrough]];
    }
    case 5: {
        u64 rooms = ROOMS;
        bool ready = false;
        u64 end = At<u64>(rooms, kActive + 8);
        for (u64 n = At<u64>(rooms, kActive); (u8*)n != (u8*)end; n = At<u64>(n, 8)) {
            u64 room = At<u64>(n, 0x10);
            if (IsBig2AE048(Kind2AE048(room)) && !At<u8>(room, 0x3ECD)) {
                ready = true;
                break;
            }
        }
        if (!ready && IsBig2AE048(self->F<u32>(0x1B4))) {
            u64 globals = At<u64>(G_7101874DD8, 0), pools = At<u64>(globals, 0x68);
            void* want = self->P(0x278);
            void* w = At<u8>(want, 0) ? want : G_7101875F08;
            if (!(At<u32>(w, 4) == At<u32>(pools, 0xD3C) && At<u32>(w, 8) == At<u32>(pools, 0xD40) &&
                  At<u32>(w, 0x14) == At<u32>(pools, 0xD4C) && At<u32>(w, 0x18) == At<u32>(pools, 0xD50) &&
                  At<u32>(w, 0xC) == At<u32>(pools, 0xD44) && At<u32>(w, 0x10) == At<u32>(pools, 0xD48) &&
                  At<u32>(w, 0x1C) == At<u32>(pools, 0xD54) && At<u32>(w, 0x20) == At<u32>(pools, 0xD58))) {
                u64 tasks = At<u64>(globals, 0x78);
                if (!(Fn_71005446B0(pools, want) & 1)) {
                    u64 last = At<u64>(rooms, kLeaving + 8), n = At<u64>(rooms, kLeaving);
                    for (; n != last; n = At<u64>(n, 8))
                        if (IsBig2AE048(Kind2AE048(At<u64>(n, 0x10))))
                            break;
                    if (n == last)
                        Fn_TaskGroup_Wait(tasks, 0x2A3);
                    break;
                }
                Fn_71007237A0(pools, want);
            }
        }
        self->mState = 6;
        [[fallthrough]];
    }
    case 6:
        self->F<f32>(0x2B0) = time;
        self->F<u64>(0x3C8) = ROOMS;
        self->F<u64>(0x3D0) = At<u64>(At<u64>(world, 0x10), 8) + 0x7F5D8;
        self->Submit(2);
        self->mState = 7;
        [[fallthrough]];
    case 7: {
        u64 n = NodeByGuid2AE048(ROOMS, kActive, parent);
        u64 above = n ? At<u64>(n, 0x18) : NONE;
        Keep2AE048(above);
        Room2AE048 room = Hold2AE048(FindNode2AE048(ROOMS, self->mId), NONE);
        if (room.mRoom)
            Fn_71007E8E40(room.mRoom, world);
        Drop2AE048(room.mCount);
        self->mState = 8;
        Drop2AE048(above);
        [[fallthrough]];
    }
    case 8: {
        Room2AE048 room = Hold2AE048(FindNode2AE048(ROOMS, self->mId), NONE);
        u32 wait = 0, gone = 0;
        if (room.mRoom) {
            wait = Fn_Get520ED8(room.mRoom, world) ^ 1;
            if (At<u8>(room.mRoom, 0x3EC8))
                gone = self->JobDone() ? 1 : 2;
        }
        Drop2AE048(room.mCount);
        if (gone == 1)
            return 1;
        if (gone || wait & 1)
            break;
        self->mState = 9;
        return self->Result();
    }
    case 9: {
        if (!self->JobDone())
            break;
        Array2AE048* list = (Array2AE048*)f.m;
        u64 tasks = At<u64>(At<u64>(G_7101874DD8, 0), 0x78);
        s32 room = self->F<s32>(0x2B8);
        At<u8>(f.b, 0) = 0;
        f.m[0] = f.m[1] = 0;
        if (room) {
            u64 data = Fn_AllocTagged((s64)room * 16, 2, 1, 8, G_71013B3A56, G_710139F555);
            s32 n = self->F<s32>(0x2B8), count = 0;
            list->mData = data;
            list->mRoom = room;
            u64 item = self->F<u64>(0x2C0), end = item + (s64)n * 0x14;
            for (; item != end; item += 0x14) {
                if (At<u8>(item, 0x10))
                    continue;
                if (count >= room) {
                    u32 more = room ? room * 2 : 4;
                    if ((u32)room < more) {
                        u64 to = Fn_AllocTagged((s64)(s32)more * 16, 2, 1, 8, G_71013B3A56, G_710139F555);
                        for (s64 i = 0; i != count; i++)
                            At<Guid2AE048>(to, i * 16) = At<Guid2AE048>(data, i * 16);
                        if (data)
                            Free2AE048(data);
                        list->mData = data = to;
                        list->mRoom = room = more;
                    }
                }
                u64 to = data + (s64)count * 16;
                list->mCount = ++count;
                At<Guid2AE048>(to, 0) = At<Guid2AE048>(item, 0);
            }
        }
        u32 next = 11;
        if (Fn_71006A48F0(tasks, own, list, f.b) & 1 && !At<u8>(f.b, 0)) {
            Fn_LockMutex(tasks + 0xD08);
            if (s32 n = At<s32>(tasks, 0)) {
                u64 task = tasks + 8;
                do {
                    if (!IsSet2AE048(own) || Same2AE048(task + 0xC, own) || Same2AE048(task + 0x1C, own)) {
                        Fn_UpdateWaitingTask(tasks, task);
                        n = At<s32>(tasks, 0);
                    }
                    task += 0x68;
                } while (task != tasks + 8 + (s64)n * 0x68);
            }
            Fn_UnlockMutex(tasks + 0xD08);
            next = 10;
        }
        self->mState = next;
        if (list->mData)
            Free2AE048(list->mData);
        break;
    }
    case 10: {
        u64 tasks = At<u64>(At<u64>(G_7101874DD8, 0), 0x78);
        Fn_LockMutex(tasks + 0xD08);
        s64 size = (s64)At<s32>(tasks, 0) * 0x68;
        for (s64 off = 0; off != size; off += 0x68)
            if (Same2AE048(tasks + off + 0x14, own) && Fn_PollTask(tasks, tasks + off + 8) & 1) {
                Fn_UnlockMutex(tasks + 0xD08);
                goto done;
            }
        Fn_UnlockMutex(tasks + 0xD08);
        self->mState = 11;
        [[fallthrough]];
    }
    case 11: {
        Room2AE048 room = Hold2AE048(FindNode2AE048(ROOMS, self->mId), NONE);
        bool gone = room.mRoom && At<u8>(room.mRoom, 0x3EC8);
        Drop2AE048(room.mCount);
        if (gone)
            return 1;
        s32 kind = self->F<s32>(0x1B4);
        u64 globals = At<u64>(G_7101874DD8, 0), tasks = At<u64>(globals, 0x78), pools = At<u64>(globals, 0x68);
        u32 size = 0;
        if (kind == 10) {
            Fn_AcquireReadLock(pools + 0xD00);
            Fn_ReleaseReadLock(pools + 0xD00);
        } else {
            u32 pool = G_71013CF2D5[kind], wish = self->F<u16>(0x20C);
            Fn_AcquireReadLock(pools + 0xD00);
            u32 most = At<u32>(pools, pool * 4);
            Fn_ReleaseReadLock(pools + 0xD00);
            size = self->F<u16>(0x20C) && wish < most ? wish : most;
        }
        u64 task = Fn_InitE7FDF0(tasks, kind, size, own, parent, self->F<u64>(0xC0), self->P(0x88));
        self->F<u64>(0xB0) = task;
        if (!task) {
            if (At<u32>(manager, 0x6D8) && !(Fn_7100284920(ROOMS, (u64)own) & 1))
                return 1;
            break;
        }
        u32 flags = 0;
        u64 areas = At<u64>(self->F<u64>(0x3D0), 0);
        if (areas && At<s32>(areas, 0)) {
            s32 n = At<s32>(areas, 0);
            u64 data = At<u64>(areas, 8);
            if (u64 area = Entry2AE048(data, n, 0x258, own)) {
                u32 got = At<u8>(area, 0x30), above = 0;
                for (u64 at = area; At<u32>(at, 0x2C) != 1;) {
                    at = Entry2AE048(data, n, 0x258, (void*)(at + 0xA0));
                    if (!at)
                        break;
                    above |= At<u8>(at, 0x30);
                }
                flags = ((above | got | Fn_710040CB40(areas, area)) >> 2 & 3) ^ 7;
            }
        }
        u8 look = self->F<u8>(0x22D);
        At<u8>(f.m, 0x31) = flags;
        At<Packed2AE048>(f.m, 0) = self->mGuid;
        At<u8>(f.m, 0x30) = look < 6 ? look : 0xFF;
        At<Packed2AE048>(f.m, 0x10) = self->F<Packed2AE048>(0x1CC);
        At<Packed2AE048>(f.m, 0x20) = self->F<Packed2AE048>(0x1BC);
        u64 assets = At<u64>(G_7101874E00, 0);
        ((void (*)(u64, void*))Slot2AE048(assets, 0x98))(assets, f.m);
        self->mState = 12;
        return self->Result();
    }
    case 12: {
        Room2AE048 room = Hold2AE048(FindNode2AE048(ROOMS, self->mId), NONE);
        u32 wait = 0;
        bool gone = false;
        if (room.mRoom) {
            wait = Fn_710043B808(room.mRoom, world) ^ 1;
            gone = At<u8>(room.mRoom, 0x3EC8);
        }
        Drop2AE048(room.mCount);
        if (gone)
            return 1;
        if (wait & 1)
            break;
        self->mState = 13;
        [[fallthrough]];
    }
    case 13: {
        u64 busy = At<u64>(G_71018822B0, 0);
        if (busy && !(Fn_7100EA628C(busy) & 1))
            break;
        self->Submit(1);
        self->mState = 14;
        return self->Result();
    }
    case 14: {
        if (!self->JobDone() || !self->F<u8>(0x78))
            break;
        u64 loaded = __atomic_load_n(&At<u64>(self->F<u64>(0x68), 0x38), __ATOMIC_ACQUIRE);
        if (!loaded || !At<u64>(loaded, 0))
            break;
        u64 data = At<u64>(Fn_AssetRef_Get(self->P(0x68)), 8);
        if (self->P(0xC8) != (void*)(data + 4)) {
            struct Part {
                u32 m[0x78 / 4];
            };
            self->F<Packed2AE048>(0xC8) = At<Packed2AE048>(data, 4);
            self->F<u32>(0xD8) = At<u32>(data, 0x14);
            self->F<u16>(0xDC) = At<u16>(data, 0x18);
            self->F<u8>(0xDE) = At<u8>(data, 0x1A);
            for (int i = 0; i < 5; i++)
                self->F<Packed2AE048>(0xE0 + i * 16) = At<Packed2AE048>(data, 0x1C + i * 16);
            At<Part>(f.m, 0) = At<Part>(data, 0x6C);
            u8 last = At<u8>(data, 0xE4);
            Fn_memcpy(self->P(0x130), f.m, 0x78);
            self->F<u8>(0x1A8) = last;
        }
        u64 to = self->F<u64>(0x3B8);
        self->F<Packed2AE048>(0xC8) = self->F<Packed2AE048>(0x1BC);
        Fn_InitB5CBC4(to, data + 0xE8);
        self->Submit(3);
        self->mState = 15;
        [[fallthrough]];
    }
    case 15:
        if (!self->JobDone())
            break;
        self->mState = 16;
        return self->Result();
    case 16: {
        Key2AE048* key = (Key2AE048*)f.m;
        if (!At<u64>(self->F<u64>(0xC0), 0x20)) {
            u64 levels = At<u64>(G_7101874DF8, 0), entry = 0;
            if (s32 n = At<s32>(levels, 0))
                entry = Entry2AE048(At<u64>(levels, 8), n, 0x50, own);
            u64 source = entry && At<u8>(entry, 0x4D) ? At<u64>(entry, 0x40) : 0;
            u64 id = source ? ((u64(*)(u64, void*))Slot2AE048(source, 0x10))(source, G_71013AF15F) : 0;
            if (id) {
                key->mKind = At<u32>(id, 0);
                At<Packed2AE048>(key, 4) = At<Packed2AE048>(id, 4);
                key->mTask = self->F<u64>(0xB0);
                At<Packed2AE048>(key, 0x14) = self->mGuid;
                u64 assets = At<u64>(G_7101874E00, 0);
                new (f.a) Asset2AE048(((Asset2AE048(*)(u64, void*))Slot2AE048(assets, 0x20))(assets, key));
                Fn_AssetRef_C1(f.b, f.a);
                Fn_7100019F00(f.a);
                Fn_AssetRef_Lock(f.b);
                new (f.a) Asset2AE048(Fn_710075DE70(f.b));
                u64 slot = self->F<u64>(0xC0), old = At<u64>(slot, 0x20);
                if (old != f.a[0]) {
                    At<u64>(slot, 0x20) = f.a[0];
                    if (old) {
                        Fn_TrackedTask_D1(old);
                        Free2AE048(old);
                    }
                }
                Fn_7100019F00(f.b);
            }
        }
        if (u64 job = At<u64>(self->F<u64>(0xC0), 0x20))
            if (!(Fn_7100BAFB94(job, At<u64>(G_7101874E00, 0), __builtin_bit_cast(u32, time) | 0x100000000) & 1))
                break;
        u64 rooms = ROOMS;
        u64 node = NodeById2AE048(rooms, kLoading, self->mId);
        s64 n = node ? At<s32>(rooms, 0x1050) : 0;
        if (n) {
            struct Call {
                u64 mObject, mFunction, mAdjust, mPad;
            };
            u64 entry = At<u64>(rooms, 0x1058), end = entry + n * 0x20;
            for (; entry != end; entry += 0x20) {
                if (!Same2AE048(entry, own) || !At<s32>(entry, 0x10))
                    continue;
                Call* call = (Call*)At<u64>(entry, 0x18);
                Call* last = call + At<s32>(entry, 0x10);
                do {
                    u64 function = call->mFunction, object = call->mObject + ((s64)call->mAdjust >> 1);
                    if (call->mAdjust & 1)
                        function = At<u64>(At<u64>(object, 0) + function, 0);
                    ((void (*)(u64, u64, u64))function)(object, world, At<u64>(node, 0x10));
                } while (++call != last);
            }
        }
        u32 kind = self->F<u32>(0x1B4);
        if (kind - 7 < 4 || (kind <= 5 && 1 << kind & 0x39)) {
            u64 sky = self->F<u64>(0x38);
            if (At<u64>(sky, 0))
                At<u8>(sky, 0x61) = Fn_7100DA9ED0(At<u64>(sky, 0));
        }
        u64 data = At<u64>(Fn_AssetRef_Get(self->P(0x68)), 8);
        if (At<u64>(data, 0x1C) || At<u64>(data, 0x24)) {
            key->mKind = 0x4F43434C;
            At<Packed2AE048>(key, 4) = At<Packed2AE048>(data, 0x1C);
            key->mTask = self->F<u64>(0xB0);
            At<Packed2AE048>(key, 0x14) = self->mGuid;
            u64 assets = At<u64>(G_7101874E00, 0);
            new (f.b) Asset2AE048(((Asset2AE048(*)(u64, void*))Slot2AE048(assets, 0x20))(assets, key));
            if (self->F<u8>(0x50)) {
                if ((void*)f.b != self->P(0x40)) {
                    if (self->F<u64>(0x40)) {
                        if (self->F<u8>(0x48)) {
                            Fn_ReleaseTaskItem(self->F<u64>(0x40));
                            self->F<u8>(0x48) = 0;
                        }
                        Fn_AssetRef_ReleaseObject(self->P(0x40));
                    }
                    u64 object = f.b[0];
                    f.b[0] = 0;
                    self->F<u64>(0x40) = object;
                    u8 locked = At<u8>(f.b, 8);
                    At<u8>(f.b, 8) = 0;
                    self->F<u8>(0x48) = locked;
                }
            } else {
                u64 object = f.b[0];
                f.b[0] = 0;
                self->F<u64>(0x40) = object;
                u8 locked = At<u8>(f.b, 8);
                At<u8>(f.b, 8) = 0;
                self->F<u8>(0x48) = locked;
                self->F<u8>(0x50) = 1;
            }
            Fn_7100019F00(f.b);
        }
        Fn_Init53414C(At<u64>(manager, 0x48), At<u64>(G_7101874E00, 0), self->F<u64>(0xB0), own, data + 0x2C, data + 0x3C,
                      data + 0x4C);
        self->mState++;
        [[fallthrough]];
    }
    case 17: {
        Room2AE048 room = HoldSure2AE048(ROOMS, self->mId);
        if (At<u8>(room.mRoom, 0x3EC8)) {
            Drop2AE048(room.mCount);
            return 1;
        }
        Fn_InitB52C48(self->F<u64>(0x3A0), At<u64>(At<u64>(world, 0x10), 8), self->F<u8>(0x1A8), self->P(0x2B8));
        self->F<s32>(0x32C) = *budget;
        *budget = 0;
        self->Submit(4);
        self->mState = 18;
        Drop2AE048(room.mCount);
        [[fallthrough]];
    }
    case 18: {
        Room2AE048 room = HoldSure2AE048(ROOMS, self->mId);
        u64 count = At<u64>(room.mRoom, 0x4038), object = At<u64>(room.mRoom, 0x4030);
        Keep2AE048(count);
        ((void (*)(u64))Slot2AE048(object, 0x38))(object);
        Drop2AE048(count);
        self->mState = 19;
        Drop2AE048(room.mCount);
        break;
    }
    case 19: {
        Room2AE048 room = Hold2AE048(FindNode2AE048(ROOMS, self->mId), NONE);
        bool gone = At<u8>(room.mRoom, 0x3EC8);
        u32 result = 2;
        bool finish = false;
        if (!may) {
            if (gone && self->JobDone()) {
                u64 work = At<u64>(self->F<u64>(0x60), 0x40);
                if (!At<u32>(work, 0x2C8)) {
                    result = 1;
                } else {
                    At<u32>(work, 0x2C4) = 0;
                    self->Submit(4);
                }
            }
        } else {
            u64 work = At<u64>(self->F<u64>(0x60), 0x40);
            if (gone && !At<u32>(work, 0x2C8)) {
                result = 1;
            } else if (At<u8>(work, 0x2C0)) {
                finish = true;
            } else {
                s32 part = 0, to = 0;
                if (!gone) {
                    part = At<s32>(work, 0x2CC);
                    if (*budget < part)
                        part = *budget;
                    to = At<s32>(work, 0x2C8) + part;
                }
                At<s32>(work, 0x2C4) = to;
                *budget -= part;
                self->Submit(4);
            }
        }
        if (finish) {
            u32 wait = 0;
            if (self->F<u8>(0x50)) {
                if (!self->F<u8>(0x48))
                    Fn_AssetRef_Lock(self->P(0x40));
                u64 loaded = __atomic_load_n(&At<u64>(self->F<u64>(0x40), 0x38), __ATOMIC_ACQUIRE);
                wait = !loaded || !At<u64>(loaded, 0);
            }
            wait |= Fn_71011F0094(At<u64>(manager, 0x48), world);
            u64 count = At<u64>(room.mRoom, 0x4038), object = At<u64>(room.mRoom, 0x4030);
            Keep2AE048(count);
            wait |= ((u32(*)(u64))Slot2AE048(object, 0x40))(object);
            Drop2AE048(count);
            if (!(wait & 1)) {
                self->mState = At<u64>(self->F<u64>(0xC0), 0x20) ? 20 : 21;
                result = 0;
            }
        }
        Drop2AE048(room.mCount);
        if (result == 1)
            return 1;
        break;
    }
    case 20: {
        u64 slot = self->F<u64>(0xC0);
        if (At<u64>(slot, 0x20)) {
            if (!(__atomic_load_n((G_710187ABA0 + 0x20), __ATOMIC_ACQUIRE) & 1) && Fn_GuardAcquire(G_710187ABA0 + 0x20)) {
                At<u32>(G_710187ABA0, 0x18) = 0x3B03126F;
                At<u8>((G_710187ABA0 + 0x18), 4) = 1;
                Fn_GuardRelease(G_710187ABA0 + 0x20);
            }
            Room2AE048 room = Hold2AE048(FindNode2AE048(ROOMS, self->mId), NONE);
            bool slow = true;
            if ((At<s32>(manager, 0x6D4) == 11 || At<s32>(At<u64>(At<u64>(world, 0x10), 8), 0x7F568) == -1) &&
                !At<u8>(room.mRoom, 0x3ECB)) {
                u64 registry = At<u64>(G_7101874DF8, 0), keys = At<u64>(registry, 0x40);
                u64 hit = Fn_GuidFind(keys, keys + (s64)At<s32>(registry, 0x38) * 16, (void*)(room.mRoom + 0x10));
                keys = At<u64>(registry, 0x40);
                u64 values = At<u64>(registry, 0x50);
                slow = keys + (s64)At<s32>(registry, 0x38) * 16 != hit && values && At<u8>(values + (hit - keys) * 16, 0x7F);
            }
            if (slow) {
                u64 job = At<u64>(slot, 0x20);
                u64 limit = At<u64>(G_710187ABA0, 0x18);
                At<u8>(job, 0x28) |= 1;
                if (!(Fn_71004751C4(job, At<u64>(G_7101874E00, 0), 0, 0x10000001E, limit) & 1)) {
                    Drop2AE048(room.mCount);
                    break;
                }
            }
            u32 ready = Fn_7100BAFB94(At<u64>(slot, 0x20), At<u64>(G_7101874E00, 0), __builtin_bit_cast(u32, time) | 0x100000000);
            Drop2AE048(room.mCount);
            if (!(ready & 1))
                break;
        }
        self->mState = 21;
        return self->Result();
    }
    case 21: {
        u64 list = self->F<u64>(0xC0);
        s64 n = At<s32>(list, 0);
        u64 data = At<u64>(list, 8);
        At<u64>(list, 0) = 0;
        At<u64>(list, 8) = 0;
        self->mState = 22;
        for (s64 i = 0; i != n; i++)
            Fn_7100019F00((void*)(data + i * 16));
        if (data)
            Free2AE048(data);
        [[fallthrough]];
    }
    case 22: {
        Room2AE048 room = Hold2AE048(FindNode2AE048(ROOMS, self->mId), NONE);
        u64 items = self->F<u64>(0x3B8), pool = self->F<u64>(0x398);
        f.m[0] = f.m[1] = 0;
        if (s64 n = At<s32>(items, 0)) {
            u64 item = At<u64>(items, 8);
            for (s64 i = 0; i != n; i++, item += 16)
                if (At<u8>(item, 8))
                    Fn_710002A55C(pool, world, room.mRoom, At<u64>(item, 0) + 0x18, 0, f.m);
            if (f.m[1])
                Free2AE048(f.m[1]);
        }
        self->mState = 23;
        Drop2AE048(room.mCount);
        break;
    }
    case 23: {
        self->mStarted = 1;
        Room2AE048 room = Hold2AE048(FindNode2AE048(ROOMS, self->mId), NONE);
        Keep2AE048(room.mCount);
        Drop2AE048(room.mCount);
        if (At<u32>(room.mRoom, 0x3EE0)) {
            u64 data = At<u64>(Fn_AssetRef_Get(self->P(0x68)), 8);
            if (At<u8>(data, 0x1A)) {
                u64 view = At<u64>(manager, 0x40);
                if ((At<u64>(data, 0x1C) || At<u64>(data, 0x24)) && self->F<u8>(0x50)) {
                    if (At<u8>(view, 0x18))
                        Fn_7100019F00((void*)view);
                    At<u8>(view, 0x18) = 0;
                } else if (At<u8>(view, 0xF8) & 4) {
                    Fn_7100EC2FF8(view, &self->mId, own);
                }
            }
            self->mState = 24;
            self->F<u32>(0x2B4) = 0x3B449BA6;
            self->Submit(5);
        }
        Drop2AE048(room.mCount);
        break;
    }
    case 24:
        if (!self->JobDone())
            break;
        self->mState = 25;
        [[fallthrough]];
    case 25: {
        Room2AE048 room = HoldSure2AE048(ROOMS, self->mId);
        f.m[0] = self->F<u64>(0x2E0) + (s64)self->F<s32>(0x2D8) * 16;
        u64 at = Fn_7100204038(self->F<u64>(0x398), world, room.mRoom, self->P(0x300), f.m, time * 0.85f);
        self->F<u64>(0x300) = at;
        u64 first = self->F<u64>(0x2E0);
        if (first + (s64)self->F<s32>(0x2D8) * 16 == at) {
            f.m[0] = first;
            f.b[0] = at;
            Fn_710059D41C(self->F<u64>(0x398), self->P(0x20), f.m, f.b);
        }
        first = self->F<u64>(0x2E0);
        s64 n = self->F<s32>(0x2D8);
        at = self->F<u64>(0x300);
        Drop2AE048(room.mCount);
        if (first + n * 16 != at)
            break;
        self->mState = 26;
        return self->Result();
    }
    case 26:
        Fn_InitE8BA4C(self->F<u64>(0x30), self->P(0x308), self->P(0x20));
        self->mState = 27;
        return self->Result();
    case 27: {
        u8 old = At<u8>(manager, 0x6C0);
        At<u8>(manager, 0x6C0) = 1;
        Room2AE048 room = Hold2AE048(FindNode2AE048(ROOMS, self->mId), NONE);
        u32 ready = Fn_Init2FBAC8(self->F<u64>(0x30), world, room.mRoom, time * 0.85f);
        At<u8>(manager, 0x6C0) = old;
        if (ready & 1) {
            u64 count = At<u64>(room.mRoom, 0x4038), object = At<u64>(room.mRoom, 0x4030);
            Keep2AE048(count);
            At<u8>(object, 0x14) = 1;
            Drop2AE048(count);
            self->mState = 28;
        }
        Drop2AE048(room.mCount);
        break;
    }
    case 28: {
        Room2AE048 room = Hold2AE048(FindNode2AE048(ROOMS, self->mId), NONE);
        if (At<u8>(room.mRoom, 0x3EC8) || Fn_7100BAE95C(room.mRoom, world) & 1) {
            u64 queue = room.mRoom + 0x3F68;
            u8 old = At<u8>(manager, 0x6C0);
            At<u8>(manager, 0x6C0) = 1;
            u32 busy = Fn_71004DF370(queue, world, 1);
            At<u8>(manager, 0x6C0) = old;
            if (!(busy & 1)) {
                f.m[0] = f.m[1] = 0;
                At<u32>(f.m, 0x10) = 0;
                Fn_BlockQueue_Reserve(queue, f.m);
                if (Kind2AE048(room.mRoom) == 1)
                    Mark2AE048(Same2AE048(room.mRoom + 0x10, G_710187ABA0) ? 0x20000 : 0x80000);
                self->mState = 29;
                Fn_71002B1E10();
            }
        }
        Drop2AE048(room.mCount);
        break;
    }
    default:
        break;
    }
done:
    if (self->mState == 29)
        return 3;
    return self->Result();
}
