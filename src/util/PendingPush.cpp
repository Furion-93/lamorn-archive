// Queues that push into the object or a list on the heap (util/SpillQueue.h). Names are guesses.
#include "util/SpillQueue.h"

struct QueuedValue {
    u64 mUnk00;
    u64 mUnk08;
    u32 mUnk10;
} __attribute__((packed, aligned(4)));

typedef SpillQueue<QueuedValue> ValueQueue;

void Reserve733A8C(ValueQueue* self, s64 count) __asm__("Fn_7100733A8C");  // 0x7100733A8C
void PushBack3D827C(void* list, const QueuedValue* value) __asm__("_ZN14SlotValueArray8PushBackEPK9SlotValue");
void Push733A04(ValueQueue* self, const QueuedValue* value) __asm__("Fn_7100733A04");
// 0x7100733A04
void Push733A04(ValueQueue* self, const QueuedValue* value) {  // hot
    PushSpillQueue<Reserve733A8C, PushBack3D827C, 0x2E0>(self, value);  // inline PushSpillQueue
}

void Reserve7561F4(ValueQueue* self, s64 count) __asm__("Fn_71007561F4");         // 0x71007561F4
void PushBack75636C(void* list, const QueuedValue* value) __asm__("Fn_710075636C");  // 0x710075636C
void Push75616C(ValueQueue* self, const QueuedValue* value) __asm__("Fn_710075616C");
// 0x710075616C
void Push75616C(ValueQueue* self, const QueuedValue* value) {  // hot
    PushSpillQueue<Reserve7561F4, PushBack75636C, 0xD8>(self, value);  // inline PushSpillQueue
}

void Reserve9EBB64(ValueQueue* self, s64 count) __asm__("Fn_71009EBB64");         // 0x71009EBB64
void PushBack64FB24(void* list, const QueuedValue* value) __asm__("Fn_710064FB24");  // 0x710064FB24
void Push9EBADC(ValueQueue* self, const QueuedValue* value) __asm__("Fn_71009EBADC");
// 0x71009EBADC
void Push9EBADC(ValueQueue* self, const QueuedValue* value) {  // hot
    PushSpillQueue<Reserve9EBB64, PushBack64FB24, 0x38>(self, value);  // inline PushSpillQueue
}

void Reserve1262D1C(ValueQueue* self, s64 count) __asm__("Fn_7101262D1C");         // 0x7101262D1C
void PushBack1263470(void* list, const QueuedValue* value) __asm__("Fn_7101263470");  // 0x7101263470
void Push1261EFC(ValueQueue* self, const QueuedValue* value) __asm__("Fn_7101261EFC");
// 0x7101261EFC
void Push1261EFC(ValueQueue* self, const QueuedValue* value) {  // hot
    PushSpillQueue<Reserve1262D1C, PushBack1263470, 0x150>(self, value);
}
