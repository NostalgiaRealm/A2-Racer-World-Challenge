
/* ==== Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller @ 00537fa0 ==== 
 * signature: UMSBackgroundPoller * __thiscall GetUMSBackgroundPoller(UMSFreeThreadProxyFactory * this)
 * body: 00537fa0-00537fb5
 * note: Library Function - Single Match  public: class Concurrency::details::UMSBackgroundPoller * __thiscall Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(void)  Libraries: Visual Studio 2012, Visual Studio 2015, Visual Studio 2017, Visual Studio 2019
 */

/* Library Function - Single Match
    public: class Concurrency::details::UMSBackgroundPoller * __thiscall
   Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller(void)
   
   Libraries: Visual Studio 2012, Visual Studio 2015, Visual Studio 2017, Visual Studio 2019 */

UMSBackgroundPoller * __thiscall
Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller
          (UMSFreeThreadProxyFactory *this)

{
  UMSBackgroundPoller *pUVar1;
  
  pUVar1 = TransmogrifiedPrimary::GetUMSBackgroundPoller(*(TransmogrifiedPrimary **)(this + 0x20));
  return pUVar1;
}


