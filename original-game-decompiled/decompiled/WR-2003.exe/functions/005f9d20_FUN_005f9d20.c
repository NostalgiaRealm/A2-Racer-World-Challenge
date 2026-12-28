
/* ==== FUN_005f9d20 @ 005f9d20 ==== 
 * signature: undefined FUN_005f9d20(void)
 * body: 005f9d20-005f9e1d
 */

void FUN_005f9d20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  int local_4;
  
  iVar3 = 0;
  iVar1 = FUN_005dc790(DAT_00667e54);
  iVar1 = iVar1 + DAT_006677ac;
  local_8 = FUN_005dc7f0(iVar1);
  FUN_005dcf00(local_8,0,iVar1);
  local_4 = FUN_005f6ab0(param_2,param_3,param_4);
  if (local_4 != 0) {
    piVar4 = (int *)(local_4 + 4);
    iVar1 = *(int *)(local_4 + 4);
    while (iVar1 != 0) {
      piVar4 = piVar4 + 1;
      iVar2 = FUN_005de850(*(undefined4 *)(iVar1 + 8));
      if (-1 < iVar2) {
        *(undefined4 *)(local_8 + 4 + iVar2 * 4) = *(undefined4 *)(iVar1 + 8);
        iVar3 = iVar3 + 1;
      }
      iVar1 = *piVar4;
    }
  }
  FUN_005dc8c0(&local_4);
  FUN_005592e1(param_1,&DAT_0065eedc,iVar3);
  if (local_8 != 0) {
    iVar3 = *(int *)(local_8 + 4);
    iVar2 = 0;
    iVar1 = FUN_005dc790(local_8);
    if (0 < iVar1) {
      iVar5 = 4;
      do {
        if (iVar3 != 0) {
          FUN_005592e1(param_1,&DAT_0065eedc,iVar2);
        }
        iVar3 = *(int *)(iVar5 + 4 + local_8);
        iVar2 = iVar2 + 1;
        iVar5 = iVar5 + 4;
      } while (iVar2 < iVar1);
    }
  }
  FUN_005dc8c0(&local_8);
  return;
}


