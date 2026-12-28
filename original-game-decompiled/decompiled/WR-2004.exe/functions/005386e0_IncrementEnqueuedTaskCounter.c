
/* ==== Concurrency::details::ExternalStatistics::IncrementEnqueuedTaskCounter @ 005386e0 ==== 
 * signature: void __thiscall IncrementEnqueuedTaskCounter(ExternalStatistics * this)
 * body: 005386e0-005386f9
 * note: Library Function - Single Match  public: void __thiscall Concurrency::details::ExternalStatistics::IncrementEnqueuedTaskCounter(void)  Library: Visual Studio
 */

/* Library Function - Single Match
    public: void __thiscall
   Concurrency::details::ExternalStatistics::IncrementEnqueuedTaskCounter(void)
   
   Library: Visual Studio */

void __thiscall
Concurrency::details::ExternalStatistics::IncrementEnqueuedTaskCounter(ExternalStatistics *this)

{
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}


