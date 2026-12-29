#pragma once
// nn::os types and calls used by the game (SDK layouts): ticks, threads, locks and events.
#include "types.h"

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn

namespace nn::os {

struct Tick {
    s64 value;
};
Tick GetSystemTick();
s64 GetSystemTickFrequency();

struct ThreadType;
int CreateThread(ThreadType* thread, void (*fn)(void*), void* arg, void* stack, size_t stackSize, int priority,
                 int core);
void StartThread(ThreadType* thread);
void WaitThread(ThreadType* thread);
void DestroyThread(ThreadType* thread);
void SetThreadName(ThreadType* thread, const char* name);
int GetThreadCurrentPriority(const ThreadType* thread);
void ChangeThreadPriority(ThreadType* thread, int priority);
ThreadType* GetCurrentThread();
void YieldThread();
void SleepThread(TimeSpan time);

struct MutexType {
    u8 storage[0x20];
};
void InitializeMutex(MutexType* mutex, bool recursive, int lockLevel);
void FinalizeMutex(MutexType* mutex);
void LockMutex(MutexType* mutex);
void UnlockMutex(MutexType* mutex);

struct ReaderWriterLockType;
void AcquireReadLock(ReaderWriterLockType* lock);
void ReleaseReadLock(ReaderWriterLockType* lock);
void AcquireWriteLock(ReaderWriterLockType* lock);
void ReleaseWriteLock(ReaderWriterLockType* lock);

struct ConditionVariableType {
    u8 storage[8];
};
void InitializeConditionVariable(ConditionVariableType* cond);
void FinalizeConditionVariable(ConditionVariableType* cond);
void WaitConditionVariable(ConditionVariableType* cond, MutexType* mutex);
void BroadcastConditionVariable(ConditionVariableType* cond);

enum EventClearMode {
    EventClearMode_ManualClear = 0,
    EventClearMode_AutoClear = 1,
};

struct EventType {
    u64 storage[5];
};
void InitializeEvent(EventType* event, bool signaled, EventClearMode mode);
void SignalEvent(EventType* event);
void WaitEvent(EventType* event);
bool TryWaitEvent(EventType* event);

struct LightEventType {
    u32 storage[3];
};
void InitializeLightEvent(LightEventType* event, bool signaled, EventClearMode mode);
void FinalizeLightEvent(LightEventType* event);
void SignalLightEvent(LightEventType* event);
void WaitLightEvent(LightEventType* event);
bool TimedWaitLightEvent(LightEventType* event, TimeSpan timeout);

struct SystemEventType;
void DestroySystemEvent(SystemEventType* event);
bool TryWaitSystemEvent(SystemEventType* event);
bool TimedWaitSystemEvent(SystemEventType* event, TimeSpan timeout);

struct TimerEventType {
    u8 storage[0x48];
};
void InitializeTimerEvent(TimerEventType* event, EventClearMode clearMode);
void StartPeriodicTimerEvent(TimerEventType* event, TimeSpan first, TimeSpan interval);
void WaitTimerEvent(TimerEventType* event);

struct MultiWaitHolderType {
    u64 storage[8];
};
struct MultiWaitType {
    u64 storage[6];
};
void InitializeMultiWait(MultiWaitType* multiWait);
void FinalizeMultiWait(MultiWaitType* multiWait);
void InitializeMultiWaitHolder(MultiWaitHolderType* holder, EventType* event);
void FinalizeMultiWaitHolder(MultiWaitHolderType* holder);
void SetMultiWaitHolderUserData(MultiWaitHolderType* holder, uintptr_t data);
uintptr_t GetMultiWaitHolderUserData(const MultiWaitHolderType* holder);
void LinkMultiWaitHolder(MultiWaitType* multiWait, MultiWaitHolderType* holder);
void UnlinkAllMultiWaitHolder(MultiWaitType* multiWait);
MultiWaitHolderType* TimedWaitAny(MultiWaitType* multiWait, TimeSpan timeout);

}  // namespace nn::os
