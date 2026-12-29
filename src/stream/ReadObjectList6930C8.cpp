// Reads a list of objects of several kinds: in front of each one is the id of its kind, which picks its reader; for an
// id that is not known a null pointer is kept. What the kinds are is not known. Names are guesses.
#include "game/InputStream.h"
#include "memory/Alloc.h"
#include "util/DoubledCapacity.h"
#include "util/Heap.h"

struct ObjectList {
    s32 mCount;  // 0x00
    s32 mCapacity;  // 0x04
    void** mObjects;  // 0x08
};

s32 ReadCount(CInputStream& in) __asm__("fn_71005523C4");  // 0x71005523C4
void ReserveObjects(ObjectList* list, s64 capacity) __asm__("fn_7100693340");  // 0x7100693340
void* ReadKind6933C4(CInputStream& in) __asm__("Fn_71006933C4");  // 0x71006933C4
void* ReadKind6938F4(CInputStream& in) __asm__("_Z10Init6938F4P9Obj6938F4");  // 0x71006938F4
void* ReadKind693DD0(CInputStream& in) __asm__("Fn_7100693DD0");  // 0x7100693DD0
void* ReadKind693520(CInputStream& in) __asm__("Fn_7100693520");  // 0x7100693520
void* ReadKind6932EC(CInputStream& in) __asm__("Fn_71006932EC");  // 0x71006932EC
void* ReadKind693FC4(CInputStream& in) __asm__("Fn_7100693FC4");  // 0x7100693FC4
void* ReadKind6940A8(CInputStream& in) __asm__("Fn_71006940A8");  // 0x71006940A8
void* ReadKind694194(CInputStream& in) __asm__("Fn_7100694194");  // 0x7100694194

ObjectList* ReadObjectList(CInputStream& in) __asm__("fn_71006930C8");  // 0x71006930C8

// 0x71006930C8
ObjectList* ReadObjectList(CInputStream& in) {
    s32 left = ReadCount(in);
    ObjectList* list = AllocFor<ObjectList>();
    list->mCount = 0;
    list->mCapacity = 0;
    list->mObjects = nullptr;
    ReserveObjects(list, left);
    for (; left > 0; left--) {
        void* object;
        switch ((s32)in.ReadLongInline()) {  // inline ReadLongInline
        case (s32)0x92973FBD:
            object = ReadKind6933C4(in);
            break;
        case (s32)0x2543199D:
            object = ReadKind6938F4(in);
            break;
        case (s32)0xC5BB2903:
            object = ReadKind693DD0(in);
            break;
        case (s32)0x704064A0:
            object = ReadKind693520(in);
            break;
        case (s32)0x3A771B80:
            object = ReadKind6932EC(in);
            break;
        case (s32)0xF1D9A313:
            object = ReadKind693FC4(in);
            break;
        case (s32)0x8F0CFD08:
            object = ReadKind6940A8(in);
            break;
        case (s32)0xA76646E9:
            object = ReadKind694194(in);
            break;
        default:
            object = nullptr;
            break;
        }
        s32 count = list->mCount;
        if (count >= list->mCapacity) {
            s32 capacity = list->mCapacity;
            ReserveObjects(list, DoubledCapacity(capacity));
            count = list->mCount;
        }
        list->mCount = count + 1;
        list->mObjects[count] = object;
    }
    return list;
}
