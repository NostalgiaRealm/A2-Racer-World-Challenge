
/* ==== FUN_005f6790 @ 005f6790 ==== 
 * signature: undefined FUN_005f6790(void)
 * body: 005f6790-005f68dc
 */

void FUN_005f6790(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  iVar1 = FUN_005d0e40(*param_2);
  iVar2 = FUN_005d0e40(param_1);
  iVar1 = iVar1 + iVar2 + (1 - DAT_006590ec);
  piVar5 = (int *)(*param_2 + 4);
  local_4 = FUN_005d0ea0(iVar1);
  if (param_1 != 0) {
    piVar4 = (int *)(param_1 + 4);
    iVar2 = *piVar4;
    while (iVar2 != 0) {
      iVar3 = *piVar5;
      piVar4 = piVar4 + 1;
      if ((iVar3 != 0) &&
         ((*(uint *)(iVar2 + 0x14) & 0xffffff) <= (*(uint *)(iVar3 + 0x14) & 0xffffff))) {
        do {
          if ((*(uint *)(iVar3 + 0x14) & 0xffffff) <= (*(uint *)(iVar2 + 0x14) & 0xffffff)) {
            iVar3 = *piVar5;
            if ((iVar3 != 0) &&
               ((*(uint *)(iVar2 + 0x14) & 0xffffff) <= (*(uint *)(iVar3 + 0x14) & 0xffffff))) {
              piVar5 = piVar5 + 1;
              iVar2 = iVar3;
            }
            break;
          }
          piVar5 = piVar5 + 1;
          FUN_005d02c0(&local_4,iVar3);
          iVar3 = *piVar5;
        } while (iVar3 != 0);
      }
      FUN_005d02c0(&local_4,iVar2);
      iVar2 = *piVar4;
    }
  }
  iVar2 = *piVar5;
  while (iVar2 != 0) {
    piVar5 = piVar5 + 1;
    FUN_005d02c0(&local_4,iVar2);
    iVar2 = *piVar5;
  }
  iVar2 = FUN_005d0e40(local_4);
  if (iVar1 < iVar2) {
    FUN_004238b0(s_qhull_internal_error__qh_mergeve_00654248);
    FUN_005dbda0(5,0,0);
  }
  FUN_005d0910(param_2);
  *param_2 = local_4;
  FUN_005d12d0();
  return;
}


