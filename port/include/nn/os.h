#pragma once
#include "port/GameAbi.h"
// nn::os replacement: threads, synchronization, TLS, ticks, memory blocks.
//
// The game embeds these objects with the sizes the decomp declares (MutexType 0x20, LightEventType
// 0xC, ThreadType 0x1C0, ...), which is too small for host mutexes. The state therefore lives in
// the object as plain words used atomically, and waiting goes through an address-keyed wait queue
// (src/os/Os.cpp). Zero-initialized objects work like freshly initialized ones.
//
// Return types follow the decomp's declarations where it has them (CreateThread returns int,
// ChangeThreadPriority void); MSVC mangles return types, so they must match.
#include "nn/Common.h"

namespace nn::os {

enum EventClearMode {
    EventClearMode_ManualClear = 0,
    EventClearMode_AutoClear = 1,
};

struct Tick {
    int64_t value;
};

// ---- objects (layouts: port-internal, sizes: as in the decomp) --------------------------------
struct MutexType {
    uint32_t state;      // 0 free, 1 locked, 2 locked with waiters
    uint32_t recursive;
    uint64_t owner;      // thread token
    uint32_t count;      // recursion depth
    uint32_t lockLevel;
    uint64_t reserved;
};
struct BusyMutexType {
    uint32_t state;
    uint32_t count;
    uint64_t owner;
    uint64_t reserved;
};
struct ConditionVariableType {
    uint32_t sequence;
    uint32_t reserved;
};
struct ReaderWriterLockType {
    uint32_t readers;       // read locks held by threads other than the write owner
    uint32_t ownerReaders;  // read locks held by the write owner
    uint64_t owner;         // write owner token, 0 = none
    uint32_t writeCount;
    uint32_t waitingWriters;
    uint64_t reserved[3];
};
struct LightEventType {
    uint32_t signaled;
    uint32_t autoClear;
    uint32_t initialized;
};
struct EventType {
    uint32_t signaled;
    uint32_t autoClear;
    uint32_t initialized;
    uint32_t reserved0;
    uint64_t reserved[3];
};
struct SystemEventType {
    uint32_t signaled;
    uint32_t autoClear;
    uint32_t initialized;
    uint32_t reserved0;
    uint64_t reserved[3];
};
struct TimerEventType {
    uint32_t signaled;
    uint32_t autoClear;
    uint32_t mode;        // 0 stopped, 1 one shot, 2 periodic
    uint32_t initialized;
    int64_t nextNs;       // steady clock
    int64_t intervalNs;
    uint64_t reserved[5];
};
struct SemaphoreType {
    int32_t count;
    int32_t max;
    uint32_t initialized;
    uint32_t reserved0;
    uint64_t reserved[3];
};
struct MultiWaitType;
struct MultiWaitHolderType {
    uint32_t kind;  // 0 none, 1 event, 2 system event, 3 timer, 4 semaphore, 5 thread, 6 light event
    uint32_t reserved0;
    void* object;
    uintptr_t userData;
    MultiWaitHolderType* next;
    MultiWaitType* owner;
    uint64_t reserved[3];
};
struct MultiWaitType {
    MultiWaitHolderType* head;
    uint64_t reserved[5];
};
struct ThreadImpl;
struct ThreadType {
    ThreadImpl* impl;
    uint32_t magic;
    int32_t priority;
    char name[32];
    uint8_t reserved[0x1C0 - 48];
};
struct TlsSlot {
    uint32_t index;
};

static_assert(sizeof(MutexType) == 0x20, "MutexType size");
static_assert(sizeof(BusyMutexType) == 0x18, "BusyMutexType size");
static_assert(sizeof(ConditionVariableType) == 8, "ConditionVariableType size");
static_assert(sizeof(ReaderWriterLockType) == 0x30, "ReaderWriterLockType size");
static_assert(sizeof(LightEventType) == 0xC, "LightEventType size");
static_assert(sizeof(EventType) == 0x28, "EventType size");
static_assert(sizeof(SystemEventType) == 0x28, "SystemEventType size");
static_assert(sizeof(TimerEventType) == 0x48, "TimerEventType size");
static_assert(sizeof(MultiWaitHolderType) == 0x40, "MultiWaitHolderType size");
static_assert(sizeof(MultiWaitType) == 0x30, "MultiWaitType size");
static_assert(sizeof(ThreadType) == 0x1C0, "ThreadType size");

class SystemEvent {
public:
    SystemEventType* GetBase() { return &mEvent; }
    SystemEventType mEvent;
    bool mCreated = false;  // 0x28, the game checks it before it destroys the event
};
static_assert(sizeof(SystemEvent) == 0x30, "SystemEvent size");

// ---- ticks / time ------------------------------------------------------------------------------
constexpr int64_t kTickFrequency = 19200000;  // as on the console
Tick GetSystemTick();
int64_t GetSystemTickFrequency();
TimeSpan ConvertToTimeSpan(Tick tick);
Tick ConvertToTick(TimeSpan span);

// ---- threads -----------------------------------------------------------------------------------
constexpr int HighestThreadPriority = 0;
constexpr int DefaultThreadPriority = 16;
constexpr int LowestThreadPriority = 31;
constexpr int IdealCoreUseDefault = -2;

int CreateThread(ThreadType* thread, void (*function)(void*), void* argument, void* stack, size_t stackSize,
                 int priority, int idealCore);
int CreateThread(ThreadType* thread, void (*function)(void*), void* argument, void* stack, size_t stackSize,
                 int priority);
void StartThread(ThreadType* thread);
void WaitThread(ThreadType* thread);
bool TryWaitThread(ThreadType* thread);
void DestroyThread(ThreadType* thread);
ThreadType* GetCurrentThread();
void SetThreadName(ThreadType* thread, const char* name);
void SetThreadNamePointer(ThreadType* thread, const char* name);
const char* GetThreadNamePointer(const ThreadType* thread);
void ChangeThreadPriority(ThreadType* thread, int priority);
int GetThreadPriority(const ThreadType* thread);
int GetThreadCurrentPriority(const ThreadType* thread);
void SetThreadCoreMask(ThreadType* thread, int idealCore, uint64_t affinityMask);
int GetCurrentCoreNumber();
uint64_t GetThreadId(const ThreadType* thread);
void YieldThread();
void SleepThread(TimeSpan time);

// ---- thread local storage ----------------------------------------------------------------------
constexpr int TlsSlotCountMax = 64;
int AllocateTlsSlot(TlsSlot* slot, void (*destructor)(uintptr_t));
void FreeTlsSlot(TlsSlot slot);
uintptr_t GetTlsValue(TlsSlot slot);
void SetTlsValue(TlsSlot slot, uintptr_t value);

// ---- mutexes -----------------------------------------------------------------------------------
void InitializeMutex(MutexType* mutex, bool recursive, int lockLevel);
void FinalizeMutex(MutexType* mutex);
void LockMutex(MutexType* mutex);
bool TryLockMutex(MutexType* mutex);
void UnlockMutex(MutexType* mutex);
bool IsMutexLockedByCurrentThread(const MutexType* mutex);

void InitializeBusyMutex(BusyMutexType* mutex);
void FinalizeBusyMutex(BusyMutexType* mutex);
void LockBusyMutex(BusyMutexType* mutex);
bool TryLockBusyMutex(BusyMutexType* mutex);
void UnlockBusyMutex(BusyMutexType* mutex);

// ---- condition variables -----------------------------------------------------------------------
enum ConditionVariableStatus { ConditionVariableStatus_TimedOut = 0, ConditionVariableStatus_NoTimeout = 1 };
void InitializeConditionVariable(ConditionVariableType* cond);
void FinalizeConditionVariable(ConditionVariableType* cond);
void SignalConditionVariable(ConditionVariableType* cond);
void BroadcastConditionVariable(ConditionVariableType* cond);
void WaitConditionVariable(ConditionVariableType* cond, MutexType* mutex);
ConditionVariableStatus TimedWaitConditionVariable(ConditionVariableType* cond, MutexType* mutex, TimeSpan timeout);

// ---- reader / writer locks ---------------------------------------------------------------------
void InitializeReaderWriterLock(ReaderWriterLockType* lock);
void FinalizeReaderWriterLock(ReaderWriterLockType* lock);
void AcquireReadLock(ReaderWriterLockType* lock);
bool TryAcquireReadLock(ReaderWriterLockType* lock);
void ReleaseReadLock(ReaderWriterLockType* lock);
void AcquireWriteLock(ReaderWriterLockType* lock);
bool TryAcquireWriteLock(ReaderWriterLockType* lock);
void ReleaseWriteLock(ReaderWriterLockType* lock);
bool IsReadLockHeld(const ReaderWriterLockType* lock);
bool IsWriteLockHeldByCurrentThread(const ReaderWriterLockType* lock);
bool IsReaderWriterLockOwnerThread(const ReaderWriterLockType* lock);

// ---- events ------------------------------------------------------------------------------------
void InitializeLightEvent(LightEventType* event, bool signaled, EventClearMode mode);
void FinalizeLightEvent(LightEventType* event);
void SignalLightEvent(LightEventType* event);
void WaitLightEvent(LightEventType* event);
bool TryWaitLightEvent(LightEventType* event);
bool TimedWaitLightEvent(LightEventType* event, TimeSpan timeout);
void ClearLightEvent(LightEventType* event);

void InitializeEvent(EventType* event, bool signaled, EventClearMode mode);
void FinalizeEvent(EventType* event);
void SignalEvent(EventType* event);
void WaitEvent(EventType* event);
bool TryWaitEvent(EventType* event);
bool TimedWaitEvent(EventType* event, TimeSpan timeout);
void ClearEvent(EventType* event);

Result CreateSystemEvent(SystemEventType* event, EventClearMode mode, bool interProcess);
void DestroySystemEvent(SystemEventType* event);
void SignalSystemEvent(SystemEventType* event);
void WaitSystemEvent(SystemEventType* event);
bool TryWaitSystemEvent(SystemEventType* event);
bool TimedWaitSystemEvent(SystemEventType* event, TimeSpan timeout);
void ClearSystemEvent(SystemEventType* event);

void InitializeTimerEvent(TimerEventType* event, EventClearMode mode);
void FinalizeTimerEvent(TimerEventType* event);
void StartOneShotTimerEvent(TimerEventType* event, TimeSpan first);
void StartPeriodicTimerEvent(TimerEventType* event, TimeSpan first, TimeSpan interval);
void StopTimerEvent(TimerEventType* event);
void WaitTimerEvent(TimerEventType* event);
bool TryWaitTimerEvent(TimerEventType* event);
bool TimedWaitTimerEvent(TimerEventType* event, TimeSpan timeout);
void SignalTimerEvent(TimerEventType* event);
void ClearTimerEvent(TimerEventType* event);

// ---- semaphores --------------------------------------------------------------------------------
void InitializeSemaphore(SemaphoreType* semaphore, int initialCount, int maxCount);
void FinalizeSemaphore(SemaphoreType* semaphore);
void AcquireSemaphore(SemaphoreType* semaphore);
bool TryAcquireSemaphore(SemaphoreType* semaphore);
bool TimedAcquireSemaphore(SemaphoreType* semaphore, TimeSpan timeout);
void ReleaseSemaphore(SemaphoreType* semaphore);
void ReleaseSemaphore(SemaphoreType* semaphore, int count);
int GetCurrentSemaphoreCount(const SemaphoreType* semaphore);

// ---- multi wait (does not clear auto-clear events, like the SDK) -------------------------------
void InitializeMultiWait(MultiWaitType* multiWait);
void FinalizeMultiWait(MultiWaitType* multiWait);
void InitializeMultiWaitHolder(MultiWaitHolderType* holder, EventType* event);
void InitializeMultiWaitHolder(MultiWaitHolderType* holder, SystemEventType* event);
void InitializeMultiWaitHolder(MultiWaitHolderType* holder, TimerEventType* event);
void InitializeMultiWaitHolder(MultiWaitHolderType* holder, SemaphoreType* semaphore);
void InitializeMultiWaitHolder(MultiWaitHolderType* holder, ThreadType* thread);
void FinalizeMultiWaitHolder(MultiWaitHolderType* holder);
void LinkMultiWaitHolder(MultiWaitType* multiWait, MultiWaitHolderType* holder);
void UnlinkMultiWaitHolder(MultiWaitHolderType* holder);
void UnlinkAllMultiWaitHolder(MultiWaitType* multiWait);
void SetMultiWaitHolderUserData(MultiWaitHolderType* holder, uintptr_t data);
uintptr_t GetMultiWaitHolderUserData(const MultiWaitHolderType* holder);
MultiWaitHolderType* WaitAny(MultiWaitType* multiWait);
MultiWaitHolderType* TryWaitAny(MultiWaitType* multiWait);
MultiWaitHolderType* TimedWaitAny(MultiWaitType* multiWait, TimeSpan timeout);

// ---- memory ------------------------------------------------------------------------------------
constexpr size_t MemoryBlockUnitSize = 0x200000;
Result SetMemoryHeapSize(size_t size);
Result AllocateMemoryBlock(uintptr_t* address, size_t size);
void FreeMemoryBlock(uintptr_t address, size_t size);

// ---- process -----------------------------------------------------------------------------------
int GetHostArgc();
char** GetHostArgv();
void SetHostArgs(int argc, char** argv);  // port: called by the host main
void SetDyingMessageRegion(uintptr_t address, size_t size);
void GenerateRandomBytes(void* buffer, size_t size);

}  // namespace nn::os
