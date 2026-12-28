
/* ==== Concurrency::details::UMSFreeThreadProxyFactory::GetUMSBackgroundPoller @ 00533330 ==== 
 * signature: UMSBackgroundPoller * __thiscall GetUMSBackgroundPoller(UMSFreeThreadProxyFactory * this)
 * body: 00533330-00533345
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


