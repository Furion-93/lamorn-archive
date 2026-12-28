// Runs queued tasks while a time budget lasts: takes each task off the front of a block deque (128 tasks
// per block, the same deque family as TrimDeque799B0.cpp) and calls it with the argument and the time
// left; a task that returns false is not done yet and is kept in a local array (64 inline, then a heap
// array) that goes back onto the deque at the end. Then the blocks in front of the first and behind the
// last used one are freed (all of them when the deque is empty). Returns whether the deque is empty.
// Names are guesses.
// Status M: equiv --real --no-step-in --max-insns 200000 --max-calls 2000 --native 0x71002FC868,0x71002FC8C8 over
// tools/synth/RunTasks2FBFEC.py, stack buffers compared up to 16 bytes (MP4_EQUIV_POINTEE_SAME / POINTEE = 16):
// REAL-EQUAL in 40 states, 85 % / 86 % covered (the heap move of over 64 kept tasks and some block refills stay
// unseen). Mutants: of 22 executed, 2 DIFFERENT and 19 only inconclusive (crashes, hangs and call differences
// that equiv rates weak), 1 missed (the heap array's address, used only on the unseen heap path).
#include "main/TickInfo.h"
#include "shapes/PushBackFunctor.h"
#include "util/BlockDeque.h"
#include "util/Heap.h"
#include "util/HeapArray.h"

namespace nn::os {
u64 GetSystemTick();
}  // namespace nn::os

class TaskTarget;
typedef bool (TaskTarget::*TaskFn)(void* arg, f32 timeLeft);

struct Task : ShapeFunctor {
    Task(const Task& other) { ShapeFunctorCopy(this, other); }

    bool Run(void* arg, f32 timeLeft) {
        TaskFn fn;
        __builtin_memcpy(&fn, &data, sizeof(fn));
        return (((TaskTarget*)self)->*fn)(arg, timeLeft);
    }
};

const u32 kTasksPerBlock = 128;
typedef TBlockDeque<ShapeFunctor, kTasksPerBlock> TaskDeque;
typedef TaskDeque::Block TaskBlock;
typedef TaskDeque::BlockList TaskBlockList;

void NewFront(TaskBlockList* list) __asm__("Fn_71002FC57C");                 // 0x71002FC57C
TaskBlock* PopFront(TaskBlockList* list) __asm__("Fn_71002FC868");           // 0x71002FC868
void Erase(TaskBlockList* list, TaskBlock* block) __asm__("fn_71002FC8C8");  // 0x71002FC8C8
void NewBack(void* self, TaskBlockList* list) __asm__("Fn_7100E88468");      // 0x7100E88468

void ReserveTasks(HeapArray<ShapeFunctor>* vec, s64 cap) __asm__("fn_7100E885AC");               // 0x7100E885AC
void MoveTask(HeapArray<ShapeFunctor>* vec, const ShapeFunctor* task) __asm__("Fn_71002FC7DC");  // 0x71002FC7DC
void PushTask(HeapArray<ShapeFunctor>* vec, const ShapeFunctor* task) __asm__("fn_7100E88520");  // 0x7100E88520

struct TaskArray {
    s32 mCount;                     // 0x00
    bool mOnHeap;                   // 0x04
    s32 mInlineCount;               // 0x08
    ShapeFunctor mInline[64];       // 0x10
    HeapArray<ShapeFunctor> mHeap;  // 0x810
    ShapeFunctor* mBegin;           // 0x820

    TaskArray() : mCount(0), mOnHeap(false), mInlineCount(0), mHeap{}, mBegin(mInline) {}
    ~TaskArray() { HeapFree(mHeap.mData); }

    // the 65th task moves all of them to the heap
    [[gnu::always_inline]] void Add(const Task& task) {
        if ((u32)(mCount + 1) > 64 && !mOnHeap) {
            mOnHeap = true;  // cold
            ReserveTasks(&mHeap, mCount + 1);  // cold
#pragma nounroll
            for (ShapeFunctor *it = mInline, *end = mInline + mInlineCount; it != end; ++it)  // cold
                MoveTask(&mHeap, it);  // cold
            mBegin = mHeap.mData;  // cold
        }
        if (mOnHeap) {
            PushTask(&mHeap, &task);  // cold
            mBegin = mHeap.mData;  // cold
        } else {
            ShapeFunctorCopy(&mInline[mInlineCount], task);
            mInlineCount++;
        }
        mCount++;
    }
};

struct TaskOwner {
    u8 _00[0x3EE8];
    TaskDeque mTasks;  // 0x3EE8
};

[[gnu::always_inline]] static inline void PushBack(TaskDeque* deque, const ShapeFunctor& task) {
    if (!deque->mBlocks.mHead)
        NewFront(&deque->mBlocks);  // cold
    if (!deque->mBack) {
        deque->mBack = deque->mBlocks.mHead;
        deque->mBackIndex = 0;
        deque->mFront = deque->mBack;
        deque->mFrontIndex = deque->mBackIndex;
    } else {
        TaskBlock* block = deque->mBack;
        u64 i = deque->mBackIndex + 1;
        if (i == kTasksPerBlock) {
            block = block->mNext;  // cold
            if (!block) {
                NewBack(deque, &deque->mBlocks);  // cold
                block = deque->mBlocks.mTail;  // cold
            }
            i = 0;  // cold
        }
        deque->mBack = block;
        deque->mBackIndex = i;
    }
    ShapeFunctorCopy(&deque->mBack->mItems[deque->mBackIndex], task);
    deque->mCount++;
}

// frees the blocks in front of the first used one and behind the last one, all of them when there is no task left
[[gnu::always_inline]] static inline void FreeUnusedBlocks(TaskDeque* deque) {
    if (deque->mCount == 0) {
#pragma nounroll
        while (TaskBlock* block = deque->mBlocks.mHead) {
            deque->mBlocks.Remove(block);
            HeapFree(block);
        }
    } else {
        TaskBlockList unused{};
#pragma nounroll
        while (deque->mBlocks.mHead != deque->mFront)
            unused.PushBack(PopFront(&deque->mBlocks));
#pragma nounroll
        while (deque->mBlocks.mTail != deque->mBack) {
            TaskBlock* block = deque->mBlocks.mTail;
            Erase(&deque->mBlocks, block);
            unused.PushBack(block);
        }
#pragma nounroll
        while (TaskBlock* block = unused.mHead) {
            unused.Remove(block);
            HeapFree(block);
        }
    }
}

bool RunTasks(TaskOwner* self, void* arg, f32 budget) __asm__("Fn_71002FBFEC");  // 0x71002FBFEC

// 0x71002FBFEC
bool RunTasks(TaskOwner* self, void* arg, f32 budget) {
    TaskDeque* deque = &self->mTasks;
    if (deque->mCount == 0)
        return true;
    {
        u64 start = nn::os::GetSystemTick();
        TaskArray pending;
#pragma nounroll
        while (deque->mCount != 0) {
            u64 now = nn::os::GetSystemTick();
            if (!(gTickToSeconds * (f32)(s64)(now - start) < budget))
                break;
            Task task(*(Task*)&deque->mFront->mItems[deque->mFrontIndex]);
            deque->mCount--;
            if (deque->mFront == deque->mBack && deque->mFrontIndex == deque->mBackIndex) {
                deque->SetEmpty();
            } else if (++deque->mFrontIndex == kTasksPerBlock) {
                deque->mFront = deque->mFront->mNext;
                deque->mFrontIndex = 0;
            }
            u64 t = nn::os::GetSystemTick();
            f32 spent = gTickToSeconds * (f32)(s64)(t - start);
            if (!task.Run(arg, budget - spent)) {
                pending.Add(task);
            }
        }
#pragma nounroll
        for (ShapeFunctor *it = pending.mBegin, *end = pending.mBegin + pending.mCount; it != end; ++it) {
            PushBack(deque, *it);
        }
        FreeUnusedBlocks(deque);
    }
    return deque->mCount == 0;
}
