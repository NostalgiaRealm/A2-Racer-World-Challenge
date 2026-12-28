
/* ==== FUN_0055a4c4 @ 0055a4c4 ==== 
 * signature: undefined FUN_0055a4c4(void)
 * body: 0055a4c4-0055a52c
 */

void FUN_0055a4c4(LPVOID param_1)

{
  LPVOID lpMem;
  int iVar1;
  undefined4 local_8;
  
  lpMem = param_1;
  if (param_1 != (LPVOID)0x0) {
    if (DAT_0067fbe8 == 3) {
      iVar1 = FUN_0056061e(param_1);
      if (iVar1 != 0) {
        FUN_00560649(iVar1);
        return;
      }
    }
    else if ((DAT_0067fbe8 == 2) && (iVar1 = FUN_00561379(param_1,&local_8,&param_1), iVar1 != 0)) {
      FUN_005613d0(local_8,param_1,iVar1);
      return;
    }
    HeapFree(DAT_0067fbe4,0,lpMem);
  }
  return;
}


