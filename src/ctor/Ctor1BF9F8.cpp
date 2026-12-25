// Registers a 16-byte id with the world once: an id already in the world's list (+0x6F0910: count, capacity, data)
// does nothing; a new one is appended (the list grows to at least twice its capacity, then doubles from 4 when
// full) and announced to a listener (world +0x10 -> +8 -> +0x7F5D0, at +0x290 with its channel +0x2AC) as a
// refcounted message of kind 0x1A carrying the id (vtable 0x71017B84C0), through Fn_71002CA6D0. Names are guesses.
// Status M: tools/synth/Fn1BF9F8.py, MP4_EQUIV_SRET=0 equiv.py --real --no-step-in --max-insns 30000
// --native 0x71002CA6D0,0x71002CE96C: no difference; the only (weak) note is the stack word 0x20 past the message
// handed to the callee: the slot where the compiled code saves x24 and the original x23 (register allocation).
// Executed mutants are caught (with that note set aside); the second grow in Push and the message free never run.
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

struct Id1BF9F8 {
    u64 mLo;
    u64 mHi;
};

struct IdList1BF9F8 {
    s32 mCount;     // 0x00
    s32 mCap;       // 0x04
    Id1BF9F8* mData;  // 0x08

    [[gnu::always_inline]] void Realloc(s32 cap, u64 bytes) {
        Id1BF9F8* fresh = bytes ? (Id1BF9F8*)operator new[](bytes, "NA(0)", nullptr) : nullptr;
        Id1BF9F8* old = mData;
        s32 n = mCount;
        for (s32 i = 0; i < n; i++)
            fresh[i] = old[i];
        HeapFree(mData);
        mData = fresh;
        mCap = cap;
    }
    [[gnu::always_inline]] void Reserve(u64 n) {
        if (n > (u64)(s64)mCap) {
            u32 c = (u32)mCap * 2;
            s64 cap = (s64)(s32)(c > 1 ? c : 1);
            while ((u64)cap < n)
                cap *= 2;
            Realloc((s32)cap, cap << 4);
        }
    }
    [[gnu::always_inline]] void Push(const Id1BF9F8& id) {
        s32 count = mCount;
        if (count >= mCap) {
            s32 cap = mCap == 0 ? 4 : mCap * 2;
            if ((u32)mCap < (u32)cap)
                Realloc(cap, (s64)cap << 4);
            count = mCount;
        }
        mCount = count + 1;
        mData[count] = id;
    }
};

// the message: a refcounted object whose payload (kind, id) follows the count
struct IdMessage1BF9F8 : RefCounted {
    u32 mKind;    // 0x0C
    Id1BF9F8 mId;  // 0x10
};
struct Payload1BF9F8;
extern const u8 gIdMessageVtbl1BF9F8[] __asm__("g_71017B84C0");  // 0x71017B84C0

struct Listener1BF9F8 {
    u8 _000[0x290];
    u8 mQueue[0x1C];  // 0x290
    s32 mChannel;     // 0x2AC
};

struct World1BF9F8 {
    u8 _000[0x10];
    u8** mGame;  // 0x10, +8: the scene
};

void Announce1BF9F8(void* queue, s64 channel, u64 one, TSharedPtr<void>* msg, u64 zero) __asm__("Fn_71002CA6D0");

void Fn_71001BF9F8(World1BF9F8* self, const Id1BF9F8* id) __asm__("Fn_71001BF9F8");

// 0x71001BF9F8
void Fn_71001BF9F8(World1BF9F8* self, const Id1BF9F8* id) {
    IdList1BF9F8* list = (IdList1BF9F8*)((u8*)self + 0x6F0910);
    Id1BF9F8* it = list->mData;
    Id1BF9F8* end = it + list->mCount;
    for (; it != end; ++it)
        if (it->mLo == id->mLo && it->mHi == id->mHi)
            break;
    if (it != end)
        return;
    list->Reserve((u64)((s64)list->mCount + 1));
    list->Push(*id);
    Listener1BF9F8* l = *(Listener1BF9F8**)(*(u8**)((u8*)self->mGame + 8) + 0x7F5D0);
    IdMessage1BF9F8* m = (IdMessage1BF9F8*)operator new(0x20, "NA(0)", nullptr);
    *(const void**)m = gIdMessageVtbl1BF9F8;
    m->mRefCount = 1;
    m->mKind = 0x1A;
    m->mId = *id;
    TSharedPtr<void> msg(TSharedPtr<Payload1BF9F8>((Payload1BF9F8*)&m->mKind, m, TSharedPtr<Payload1BF9F8>::AdoptTag()));
    Announce1BF9F8(l->mQueue, l->mChannel, 1, &msg, 0);
}
