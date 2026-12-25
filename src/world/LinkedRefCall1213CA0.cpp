// 0x7101213CA0: the entity named by parameter 0x21C57D2B of the world's parameter holder (alive, type asked
// twice), then the shared reference at +0x168 of its record (or a static empty reference when the record
// is missing), whose object answers virtual +0x20. -1 without the entity. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

extern "C" int __cxa_guard_acquire(u64* guard);
extern "C" void __cxa_guard_release(u64* guard);
int RegisterAtExit(void (*dtor)(void*), void* obj, void* dso) __asm__("Fn_7100015B50");

struct RefTarget1213CA0 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual s32 Get();  // +0x20
};

struct SharedRef1213CA0 {
    RefTarget1213CA0* mPtr;
    u8* mCtrl;  // use count at +8
};

struct Record1213CA0 {
    u32 mHandle;
    u8 mUnk04[0x168 - 0x04];
    SharedRef1213CA0 mRef;  // 0x168
};

extern u8 gNullRefGuard1213CA0 __asm__("g_7101946828");    // 0x7101946828
extern SharedRef1213CA0 gNullRef1213CA0 __asm__("g_7101946818");  // 0x7101946818
extern u8 gNullCtrl1213CA0[] __asm__("g_7101825338");      // 0x7101825338
extern u8 gDso1213CA0[] __asm__("g_71017725E0");           // 0x71017725E0
void DestroyNullRef1213CA0(void* ref) __asm__("fn_7100FCFCF0");

s32 LinkedRefCall1213CA0(EntityWorld* world);  // 0x7101213CA0

// 0x7101213CA0
s32 LinkedRefCall1213CA0(EntityWorld* world) {
    const ParamUser* holder = *(ParamUser**)((u8*)world + 0x6F0268);
    const ParamSet* params = holder->mParams;
    if (!params)
        return -1;  // cold
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0x21C57D2B), 0x21C57D2B);  // inline GetCounted inline hot FindTypedEntityTwiceOnce
    if (!e)
        return -1;  // cold
    RecordTable* table = world->mRecords;
    u32 handle;
    Record1213CA0* r;
    const SharedRef1213CA0* ref;
    if (table && (handle = e->mLinkHandle) != 0xFFFFFFFF && (r = (Record1213CA0*)table->mRecords[handle & 0x7FF]) &&
        r->mHandle == handle) {
        ref = &r->mRef;
    } else {
        if (!(__atomic_load_n(&gNullRefGuard1213CA0, __ATOMIC_ACQUIRE) & 1)) {  // warm 50
            if (__cxa_guard_acquire((u64*)&gNullRefGuard1213CA0)) {               // cold
                gNullRef1213CA0.mPtr = nullptr;                                        // cold
                gNullRef1213CA0.mCtrl = gNullCtrl1213CA0;                              // cold
                __atomic_fetch_add((s32*)(gNullCtrl1213CA0 + 8), 1, __ATOMIC_SEQ_CST); // cold
                RegisterAtExit(DestroyNullRef1213CA0, &gNullRef1213CA0, gDso1213CA0);  // cold
                __cxa_guard_release((u64*)&gNullRefGuard1213CA0);                      // cold
            }
        }
        ref = &gNullRef1213CA0;  // warm 50
    }
    return ref->mPtr->Get();
}
