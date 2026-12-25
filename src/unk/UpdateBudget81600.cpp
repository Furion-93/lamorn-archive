// Spends a frame's time budget: runs the handler 0x71004E0EEC for the queued keys whose entry is
// missing or of kind 0x1D, then updates the owner's task list while time is left, refreshes a global
// system (0x7100275A90) and hands the rest of the budget to 0x71002AC390. Names are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08
extern const f32 kTickToSeconds81600 __asm__("g_710182A050");

s64 GetTick81600() __asm__("_ZN2nn2os13GetSystemTickEv");

struct Key81600 {
    u64 a, b;
};

struct Kind81600 {
    u32 unk00;
    u32 kind;  // 0x04
};

struct Entry81600 {
    u8 _00[0x10];
    u64 a;            // 0x10
    u64 b;            // 0x18
    u8 _20[0x78 - 0x20];
    Kind81600* kind;  // 0x78
};

struct Node81600 {
    Node81600* prev;
    Node81600* next;   // 0x08
    Entry81600* key;   // 0x10
    RefCounted* ref;   // 0x18
};

struct Task81600 {
    Task81600* prev;
    Task81600* next;  // 0x08
    void* obj;        // 0x10
};

struct Owner81600 {
    u8 _000[0x568];
    Node81600* entries;     // 0x568
    Node81600* entriesEnd;  // 0x570
    u8 _578[0xAA0 - 0x578];
    Task81600* tasks;       // 0xAA0
    Task81600* tasksEnd;    // 0xAA8
};

class Gate81600 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual bool IsOpen(void* system);  // +0x88
};

struct Queue81600 {
    Owner81600* owner;  // 0x000
    u8 _008[8];
    Gate81600* gate;    // 0x010
    u8 _018[0x6B0 - 0x18];
    s32 count;          // 0x6B0
    s32 capacity;       // 0x6B4
    Key81600* keys;     // 0x6B8
};

struct System81600 {
    u8 _000[0x6F0260];
    Queue81600 queue;  // 0x6F0260
};

struct Frame81600 {
    u8 _00[8];
    f32 used;   // 0x08
    f32 limit;  // 0x0C
    s64 start;  // 0x10
};

struct Global81600 {
    u8 _00[0x78];
    void* obj;  // 0x78
};
extern Global81600* gGlobal81600 __asm__("g_7101874DD8");

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void RunKey81600(System81600* self, Key81600* key) __asm__("Fn_71004E0EEC");
void RunTask81600(void* obj, System81600* self, f32 budget) __asm__("Fn_71004DEC1C");
void Refresh81600(void* obj) __asm__("_Z10Init275A90P9Obj275A90");
void Finish81600(Owner81600* owner, System81600* self, u32 mode, f32 budget) __asm__("fn_71002AC390");

[[gnu::always_inline]] static inline f32 Max81600(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}

void UpdateBudget81600(System81600* self, Frame81600* frame, u32 mode, f32 budget);  // 0x7100081600

// 0x7100081600
void UpdateBudget81600(System81600* self, Frame81600* frame, u32 mode, f32 budget) {  // hot
    s64 begin = GetTick81600();
    f32 limit = frame->limit;
    f32 since = kTickToSeconds81600 * (f32)(GetTick81600() - frame->start);
    f32 used = since - frame->used;
    budget = Max81600(budget, Max81600(0.0f, limit - used));
    if (budget <= 0.0f)
        return;
    Queue81600* q = &self->queue;
    if (q->gate->IsOpen(self)) {
        s32 n = q->count;
        if (n != 0) {
            Owner81600* owner = q->owner;
            s32 cap = q->capacity;
            Key81600* keys = cap != 0 ? (Key81600*)operator new[]((s64)cap * sizeof(Key81600), "NA(0)", nullptr) : nullptr;
            const Key81600* src = q->keys;
            for (s64 i = 0; i != n; i++)
                keys[i] = src[i];
            for (Key81600* k = keys; k != keys + n; k++) {
                Entry81600* e = nullptr;
                RefCounted* ref = &gEmptyKeyedObject;
                for (Node81600* node = owner->entries; node != owner->entriesEnd; node = node->next) {
                    if (node->key->a == k->a && node->key->b == k->b) {
                        e = node->key;
                        ref = node->ref;
                        break;
                    }
                }
                ref->AddRef();
                ref->Release();
                if (!e || (e->kind && e->kind->kind == 0x1D))
                    RunKey81600(self, k);
            }
            HeapFree(keys);
        }
    }
    if (budget > 0.0f) {
        Owner81600* owner = q->owner;
        s64 t = GetTick81600();
        Task81600* task = owner->tasks;
        if (task != owner->tasksEnd) {
            f32 left = budget;
            for (;;) {
                RunTask81600(task->obj, self, left);
                s64 now = GetTick81600();
                task = task->next;
                if (task == owner->tasksEnd)
                    break;
                f32 spent = kTickToSeconds81600 * (f32)(now - t);
                left = budget - spent;
                if (left <= 0.0f)
                    break;
            }
        }
        Refresh81600(gGlobal81600->obj);
    }
    f32 spent = kTickToSeconds81600 * (f32)(GetTick81600() - begin);
    f32 left = Max81600(0.0f, budget - spent);
    if (left <= 0.0f)
        return;
    Finish81600(q->owner, self, mode, left);
}
