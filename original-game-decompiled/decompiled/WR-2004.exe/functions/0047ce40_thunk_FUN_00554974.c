
/* ==== thunk_FUN_00554974 @ 0047ce40 ==== 
 * signature: undefined thunk_FUN_00554974(void)
 * body: 0047ce40-0047ce44
 * thunk to: FUN_00554974
 */

void thunk_FUN_00554974(LPVOID param_1)

{
  LPVOID lpMem;
  int iVar1;
  undefined4 uStack_8;
  
  lpMem = param_1;
  if (param_1 != (LPVOID)0x0) {
    if (DAT_00671528 == 3) {
      iVar1 = FUN_0055aaee(param_1);
      if (iVar1 != 0) {
        FUN_0055ab19(iVar1);
        return;
      }
    }
    else if ((DAT_00671528 == 2) && (iVar1 = FUN_0055b849(param_1,&uStack_8,&param_1), iVar1 != 0))
    {
      FUN_0055b8a0(uStack_8,param_1,iVar1);
      return;
    }
    HeapFree(DAT_00671524,0,lpMem);
  }
  return;
}


