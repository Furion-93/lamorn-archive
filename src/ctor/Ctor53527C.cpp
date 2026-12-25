// Gives a holder its buffer set: an existing one is refilled from the source and updated; otherwise a new
// set (owner, zeroed body) is filled, its entry array sized to the source's count and every entry copied,
// then it replaces the old one (destroyed and freed). Returns whether the set was created. Names are guesses.
#include "util/Heap.h"

// operator new(size_t, const char*, void*) by its symbol: the original does not assume a non-null result
void* New53527C(size_t size, const char* tag, void* heap) __asm__("_ZnwmPKcPv");  // 0x710001B840
void Zero53527C(void* dst, int c, size_t n) __asm__("memset");

struct Entry53527C {
    u8 mBytes[0x10];
};

struct Set53527C {
    void* mOwner;           // 0x00
    u8 _08[0x18 - 0x08];
    s32 mCount;             // 0x18
    u8 _1C[4];
    Entry53527C* mSource;   // 0x20
    s32 mEntryCount;        // 0x28
    u8 _2C[4];
    Entry53527C* mEntries;  // 0x30
    u8 _38[0x60 - 0x38];
};
static_assert(sizeof(Set53527C) == 0x60);

struct Holder53527C {
    Set53527C* mSet;
};

void Fill53527C(void* src, void* body) __asm__("Fn_71005354CC");                       // 0x71005354CC
void Resize53527C(void* entries, s64 count) __asm__("Fn_71005358FC");                   // 0x71005358FC
void CopyEntry53527C(Entry53527C* dst, const Entry53527C* src) __asm__("fn_71005353C0"); // 0x71005353C0
void Update53527C(Set53527C* set) __asm__("Fn_7100535E88");                             // 0x7100535E88
void DestroySet53527C(Set53527C* set) __asm__("_ZN15BufferSet54AAECD1Ev");              // 0x710054AAEC

bool Ensure53527C(Holder53527C* self, void* owner, void* src) __asm__("Fn_710053527C");  // 0x710053527C

// M: equiv REAL-EQUAL on tools/synth/Ensure53527C.py, 100 % covered; block order of the replace differs
// 0x710053527C
bool Ensure53527C(Holder53527C* self, void* owner, void* src) {
    Set53527C* cur = self->mSet;
    if (cur) {
        Fill53527C(src, (u8*)cur + 8);  // cold
        Update53527C(self->mSet);  // cold
    } else {
        Set53527C* set = (Set53527C*)New53527C(sizeof(Set53527C), "NA(0)", nullptr);
        set->mOwner = owner;
        void* body = (u8*)set + 8;
        s32* entries = &set->mEntryCount;
        __asm__("" : "+r"(entries));
        Zero53527C(body, 0, sizeof(Set53527C) - 8);
        Fill53527C(src, body);
        Resize53527C(entries, set->mCount);
#pragma nounroll
        for (u64 i = 0; i < (u64)(s64)set->mEntryCount; i++)
            CopyEntry53527C(&set->mEntries[i], &set->mSource[i]);
        Set53527C* old = self->mSet;
        __asm__("" : "+r"(set));  // the original compares before it knows set is not null
        if (old != set) {
            self->mSet = set;
            if (old) {
                DestroySet53527C(old);  // warm 10
                HeapFree(old);  // warm 10
            }
        }
    }
    return cur == nullptr;
}
