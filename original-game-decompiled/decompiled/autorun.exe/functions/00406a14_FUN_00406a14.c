
/* ==== FUN_00406a14 @ 00406a14 ==== 
 * signature: undefined __register FUN_00406a14(LPCVOID param_1)
 * body: 00406a14-00406a26
 */

void FUN_00406a14(LPCVOID param_1)

{
  HGLOBAL hMem;
  
  hMem = GlobalHandle(param_1);
  GlobalUnlock(hMem);
  GlobalFree(hMem);
  return;
}


