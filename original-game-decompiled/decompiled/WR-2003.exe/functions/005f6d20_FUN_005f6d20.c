
/* ==== FUN_005f6d20 @ 005f6d20 ==== 
 * signature: undefined FUN_005f6d20(void)
 * body: 005f6d20-005f6eed
 */

void FUN_005f6d20(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_4;
  
  local_4 = FUN_005dc7f0(DAT_00667d9c);
  iVar3 = param_1;
  if (1 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_markkeep__only_keep__d_larges_0065ed20,DAT_006675d4,DAT_006675e0,
                 DAT_006675e8,DAT_006675ec);
  }
  for (; (iVar3 != 0 && (*(int *)(iVar3 + 0x30) != 0)); iVar3 = *(int *)(iVar3 + 0x30)) {
    if (((*(uint *)(iVar3 + 0x50) & 0x400) == 0) && ((*(uint *)(iVar3 + 0x50) & 0x40000) != 0)) {
      FUN_005dbc20(&local_4,iVar3);
    }
  }
  iVar3 = FUN_005dc790(local_4);
  if (DAT_006675d4 != 0) {
    FUN_0061300e(local_4 + 4,iVar3,4,FUN_005f6ef0);
    iVar5 = iVar3 - DAT_006675d4;
    if ((0 < iVar5) && (local_4 != 0)) {
      piVar4 = (int *)(local_4 + 4);
      iVar2 = *(int *)(local_4 + 4);
      while (iVar2 != 0) {
        piVar4 = piVar4 + 1;
        iVar5 = iVar5 + -1;
        *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xfffbffff;
        if (iVar5 == 0) break;
        iVar2 = *piVar4;
      }
    }
  }
  if (DAT_006675e0 != 0) {
    FUN_0061300e(local_4 + 4,iVar3,4,FUN_005f6f40);
    iVar3 = iVar3 - DAT_006675e0;
    if ((0 < iVar3) && (local_4 != 0)) {
      piVar4 = (int *)(local_4 + 4);
      iVar5 = *(int *)(local_4 + 4);
      while (iVar5 != 0) {
        piVar4 = piVar4 + 1;
        iVar3 = iVar3 + -1;
        *(uint *)(iVar5 + 0x50) = *(uint *)(iVar5 + 0x50) & 0xfffbffff;
        if (iVar3 == 0) break;
        iVar5 = *piVar4;
      }
    }
  }
  if (((double)CONCAT44(DAT_006675ec,DAT_006675e8) < 8.988465674311579e+307) && (local_4 != 0)) {
    piVar4 = (int *)(local_4 + 4);
    iVar3 = *(int *)(local_4 + 4);
    while (iVar3 != 0) {
      piVar4 = piVar4 + 1;
      if (((*(uint *)(iVar3 + 0x50) & 0x80000) == 0) ||
         (*(double *)(iVar3 + 0x20) < (double)CONCAT44(DAT_006675ec,DAT_006675e8))) {
        *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xfffbffff;
      }
      iVar3 = *piVar4;
    }
  }
  FUN_005dc8c0(&local_4);
  DAT_00667da8 = 0;
  while ((param_1 != 0 && (iVar3 = *(int *)(param_1 + 0x30), iVar3 != 0))) {
    puVar1 = (uint *)(param_1 + 0x50);
    param_1 = iVar3;
    if ((*puVar1 & 0x40000) != 0) {
      DAT_00667da8 = DAT_00667da8 + 1;
    }
  }
  return;
}


