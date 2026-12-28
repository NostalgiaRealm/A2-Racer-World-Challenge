
/* ==== FUN_004069f6 @ 004069f6 ==== 
 * signature: undefined __register FUN_004069f6(LPCVOID param_1, SIZE_T param_2, UINT param_3)
 * body: 004069f6-004069f7
 */

void FUN_004069f6(LPCVOID param_1,SIZE_T param_2,UINT param_3)

{
  HGLOBAL pvVar1;
  
  pvVar1 = GlobalHandle(param_1);
  GlobalUnlock(pvVar1);
  pvVar1 = GlobalReAlloc(pvVar1,param_2,param_3);
  GlobalLock(pvVar1);
  return;
}


