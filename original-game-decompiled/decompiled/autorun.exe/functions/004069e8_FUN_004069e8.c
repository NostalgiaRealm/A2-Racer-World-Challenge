
/* ==== FUN_004069e8 @ 004069e8 ==== 
 * signature: undefined __register FUN_004069e8(UINT param_1, SIZE_T param_2)
 * body: 004069e8-004069f5
 */

void FUN_004069e8(UINT param_1,SIZE_T param_2)

{
  HGLOBAL hMem;
  
  hMem = GlobalAlloc(param_1,param_2);
  GlobalLock(hMem);
  return;
}


