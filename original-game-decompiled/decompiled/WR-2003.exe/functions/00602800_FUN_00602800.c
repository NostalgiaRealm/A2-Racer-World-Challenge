
/* ==== FUN_00602800 @ 00602800 ==== 
 * signature: undefined FUN_00602800(void)
 * body: 00602800-0060294e
 */

void FUN_00602800(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  iVar1 = FUN_005dc790(*param_2);
  iVar2 = FUN_005dc790(param_1);
  iVar1 = iVar1 + iVar2 + (1 - DAT_006677a4);
  piVar5 = (int *)(*param_2 + 4);
  local_4 = FUN_005dc7f0(iVar1);
  if (param_1 != 0) {
    piVar4 = (int *)(param_1 + 4);
    iVar2 = *piVar4;
    while (iVar2 != 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar5;
      if ((iVar3 != 0) &&
         ((*(uint *)(iVar2 + 0x14) & 0xffffff) <= (*(uint *)(iVar3 + 0x14) & 0xffffff))) {
        do {
          if ((*(uint *)(iVar3 + 0x14) & 0xffffff) <= (*(uint *)(iVar2 + 0x14) & 0xffffff)) break;
          piVar5 = piVar5 + 1;
          FUN_005dbc20(&local_4,iVar3);
          iVar3 = *piVar5;
        } while (iVar3 != 0);
        iVar3 = *piVar5;
        if ((iVar3 != 0) &&
           ((*(uint *)(iVar2 + 0x14) & 0xffffff) <= (*(uint *)(iVar3 + 0x14) & 0xffffff))) {
          piVar5 = piVar5 + 1;
          iVar2 = iVar3;
        }
      }
      FUN_005dbc20(&local_4,iVar2);
      iVar2 = *piVar4;
    }
  }
  iVar2 = *piVar5;
  while (iVar2 != 0) {
    piVar5 = piVar5 + 1;
    FUN_005dbc20(&local_4,iVar2);
    iVar2 = *piVar5;
  }
  iVar2 = FUN_005dc790(local_4);
  if (iVar1 < iVar2) {
    FUN_00424060(s_qhull_internal_error__qh_mergeve_00662718);
    FUN_005e77f0(5,0,0);
  }
  FUN_005dc270(param_2);
  *param_2 = local_4;
  FUN_005dcc20();
  return;
}


