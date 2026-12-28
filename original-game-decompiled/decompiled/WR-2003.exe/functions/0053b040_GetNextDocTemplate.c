
/* ==== CDocManager::GetNextDocTemplate @ 0053b040 ==== 
 * signature: CDocTemplate * __thiscall GetNextDocTemplate(CDocManager * this, __POSITION * * param_1)
 * body: 0053b040-0053b05d
 * note: Library Function - Single Match  public: virtual class CDocTemplate * __thiscall CDocManager::GetNextDocTemplate(struct __POSITION * &)const   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug
 */

/* Library Function - Single Match
    public: virtual class CDocTemplate * __thiscall CDocManager::GetNextDocTemplate(struct
   __POSITION * &)const 
   
   Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug */

CDocTemplate * __thiscall CDocManager::GetNextDocTemplate(CDocManager *this,__POSITION **param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0053d3f0(param_1);
  return (CDocTemplate *)*puVar1;
}


