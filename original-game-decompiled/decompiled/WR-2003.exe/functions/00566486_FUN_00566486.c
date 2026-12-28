
/* ==== FUN_00566486 @ 00566486 ==== 
 * signature: undefined FUN_00566486(void)
 * body: 00566486-005664ae
 */

void __thiscall FUN_00566486(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    if (*(int *)(param_1 + 4) == 0) {
      *(int *)(param_1 + 4) = param_2;
    }
    else {
      do {
        iVar2 = iVar1;
        iVar1 = *(int *)(iVar2 + 4);
      } while (iVar1 != 0);
      *(int *)(iVar2 + 4) = param_2;
    }
  }
  return;
}


