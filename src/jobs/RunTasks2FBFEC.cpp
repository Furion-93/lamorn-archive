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
#include "shapes/PushBackFunctor.h"
#include "util/Heap.h"

namespace nn::os {
u64 GetSystemTick();
}  // namespace nn::os

extern f32 gTickToSeconds2FBFEC __asm__("g_710182A050");  // 0x710182A050

class TaskTarget2FBFEC;
typedef bool (TaskTarget2FBFEC::*TaskFn2FBFEC)(void* arg, f32 timeLeft);

struct Task2FBFEC : ShapeFunctor {
    Task2FBFEC(const Task2FBFEC& other) { ShapeFunctorCopy(this, other); }

    bool Run(void* arg, f32 timeLeft) {
        TaskFn2FBFEC fn;
        __builtin_memcpy(&fn, &data, sizeof(fn));
        return (((TaskTarget2FBFEC*)self)->*fn)(arg, timeLeft);
    }
};

struct TaskBlock2FBFEC {
    TaskBlock2FBFEC* mPrev;   // 0x00
    TaskBlock2FBFEC* mNext;   // 0x08
    ShapeFunctor mTasks[128];  // 0x10
};

struct TaskBlockList2FBFEC {
    TaskBlock2FBFEC* mHead;  // 0x00
    TaskBlock2FBFEC* mTail;  // 0x08
    u64 mCount;              // 0x10

    void Remove(TaskBlock2FBFEC* block) {
        if (mHead == block)
            mHead = block->mNext;
        if (mTail == block)
            mTail = block->mPrev;
        mCount--;
        if (block->mPrev)
            block->mPrev->mNext = block->mNext;
        if (block->mNext)
            block->mNext->mPrev = block->mPrev;
        block->mPrev = nullptr;
        block->mNext = nullptr;
    }

    void PushBack(TaskBlock2FBFEC* block) {
        TaskBlock2FBFEC* tail = mTail;
        block->mPrev = tail;
        if (tail)
            tail->mNext = block;
        block->mNext = nullptr;
        mCount++;
        if (!mHead)
            mHead = block;
        if (mTail == tail)
            mTail = block;
    }
};

void NewFront2FBFEC(TaskBlockList2FBFEC* list) __asm__("Fn_71002FC57C");                       // 0x71002FC57C
TaskBlock2FBFEC* PopFront2FBFEC(TaskBlockList2FBFEC* list) __asm__("Fn_71002FC868");           // 0x71002FC868
void Erase2FBFEC(TaskBlockList2FBFEC* list, TaskBlock2FBFEC* block) __asm__("fn_71002FC8C8");  // 0x71002FC8C8
void NewBack2FBFEC(void* self, TaskBlockList2FBFEC* list) __asm__("Fn_7100E88468");            // 0x7100E88468

struct TaskDeque2FBFEC {
    TaskBlock2FBFEC* mFront;     // 0x00
    u64 mFrontIndex;             // 0x08
    TaskBlock2FBFEC* mBack;      // 0x10
    u64 mBackIndex;              // 0x18, the last task
    TaskBlockList2FBFEC mBlocks;  // 0x20
    s32 mCount;                  // 0x38

};

struct TaskHeap2FBFEC {
    s32 mCount;          // 0x00
    s32 mCapacity;       // 0x04
    ShapeFunctor* mData;  // 0x08
};

void ReserveTasks2FBFEC(TaskHeap2FBFEC* vec, s64 cap) __asm__("fn_7100E885AC");                       // 0x7100E885AC
void MoveTask2FBFEC(TaskHeap2FBFEC* vec, const ShapeFunctor* task) __asm__("Fn_71002FC7DC");          // 0x71002FC7DC
void PushTask2FBFEC(TaskHeap2FBFEC* vec, const ShapeFunctor* task) __asm__("fn_7100E88520");          // 0x7100E88520

struct TaskArray2FBFEC {
    s32 mCount;                 // 0x00
    bool mOnHeap;               // 0x04
    s32 mInlineCount;           // 0x08
    ShapeFunctor mInline[64];   // 0x10
    TaskHeap2FBFEC mHeap;       // 0x810
    ShapeFunctor* mBegin;       // 0x820

    TaskArray2FBFEC() : mCount(0), mOnHeap(false), mInlineCount(0), mHeap{}, mBegin(mInline) {}
    ~TaskArray2FBFEC() { HeapFree(mHeap.mData); }

};

struct TaskOwner2FBFEC {
    u8 _00[0x3EE8];
    TaskDeque2FBFEC mTasks;  // 0x3EE8
};

bool RunTasks2FBFEC(TaskOwner2FBFEC* self, void* arg, f32 budget) __asm__("Fn_71002FBFEC");  // 0x71002FBFEC

// 0x71002FBFEC
bool RunTasks2FBFEC(TaskOwner2FBFEC* self, void* arg, f32 budget) {
    TaskDeque2FBFEC* q = &self->mTasks;
    if (q->mCount == 0)
        return true;
    {
        u64 start = nn::os::GetSystemTick();
        TaskArray2FBFEC pending;
#pragma nounroll
        while (q->mCount != 0) {
            u64 now = nn::os::GetSystemTick();
            if (!(gTickToSeconds2FBFEC * (f32)(s64)(now - start) < budget))
                break;
            Task2FBFEC task(*(Task2FBFEC*)&q->mFront->mTasks[q->mFrontIndex]);
            q->mCount--;
            if (q->mFront == q->mBack && q->mFrontIndex == q->mBackIndex) {
                q->mBack = nullptr;
                q->mBackIndex = 0;
                q->mFront = nullptr;
                q->mFrontIndex = 0;
            } else if (++q->mFrontIndex == 128) {
                q->mFront = q->mFront->mNext;
                q->mFrontIndex = 0;
            }
            u64 t = nn::os::GetSystemTick();
            f32 spent = gTickToSeconds2FBFEC * (f32)(s64)(t - start);
            if (!task.Run(arg, budget - spent)) {
                if ((u32)(pending.mCount + 1) > 64 && !pending.mOnHeap) {
                    pending.mOnHeap = true;  // cold
                    ReserveTasks2FBFEC(&pending.mHeap, pending.mCount + 1);  // cold
#pragma nounroll
                    for (ShapeFunctor *it = pending.mInline, *end = pending.mInline + pending.mInlineCount; it != end; ++it)  // cold
                        MoveTask2FBFEC(&pending.mHeap, it);  // cold
                    pending.mBegin = pending.mHeap.mData;  // cold
                }
                if (pending.mOnHeap) {
                    PushTask2FBFEC(&pending.mHeap, &task);  // cold
                    pending.mBegin = pending.mHeap.mData;  // cold
                } else {
                    ShapeFunctorCopy(&pending.mInline[pending.mInlineCount], task);
                    pending.mInlineCount++;
                }
                pending.mCount++;
            }
        }
#pragma nounroll
        for (ShapeFunctor *it = pending.mBegin, *end = pending.mBegin + pending.mCount; it != end; ++it) {
            if (!q->mBlocks.mHead)
                NewFront2FBFEC(&q->mBlocks);  // cold
            if (!q->mBack) {
                q->mBack = q->mBlocks.mHead;
                q->mBackIndex = 0;
                q->mFront = q->mBack;
                q->mFrontIndex = q->mBackIndex;
            } else {
                TaskBlock2FBFEC* block = q->mBack;
                u64 i = q->mBackIndex + 1;
                if (i == 128) {
                    block = block->mNext;  // cold
                    if (!block) {
                        NewBack2FBFEC(q, &q->mBlocks);  // cold
                        block = q->mBlocks.mTail;  // cold
                    }
                    i = 0;  // cold
                }
                q->mBack = block;
                q->mBackIndex = i;
            }
            ShapeFunctorCopy(&q->mBack->mTasks[q->mBackIndex], *it);
            q->mCount++;
        }
        if (q->mCount == 0) {
#pragma nounroll
            while (TaskBlock2FBFEC* block = q->mBlocks.mHead) {
                q->mBlocks.Remove(block);
                HeapFree(block);
            }
        } else {
            TaskBlockList2FBFEC unused{};
#pragma nounroll
            while (q->mBlocks.mHead != q->mFront)
                unused.PushBack(PopFront2FBFEC(&q->mBlocks));
#pragma nounroll
            while (q->mBlocks.mTail != q->mBack) {
                TaskBlock2FBFEC* block = q->mBlocks.mTail;
                Erase2FBFEC(&q->mBlocks, block);
                unused.PushBack(block);
            }
#pragma nounroll
            while (TaskBlock2FBFEC* block = unused.mHead) {
                unused.Remove(block);
                HeapFree(block);
            }
        }
    }
    return q->mCount == 0;
}
