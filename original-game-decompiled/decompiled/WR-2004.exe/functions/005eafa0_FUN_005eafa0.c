
/* ==== FUN_005eafa0 @ 005eafa0 ==== 
 * signature: undefined FUN_005eafa0(void)
 * body: 005eafa0-005eb170
 */

void FUN_005eafa0(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_4;
  
  local_4 = FUN_005d0ea0(DAT_006596e4);
  iVar3 = param_1;
  if (1 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_markkeep__only_keep__d_larges_006507c8,DAT_00658f1c,DAT_00658f28,
                 DAT_00658f30,DAT_00658f34);
  }
  for (; (iVar3 != 0 && (*(int *)(iVar3 + 0x30) != 0)); iVar3 = *(int *)(iVar3 + 0x30)) {
    if (((*(uint *)(iVar3 + 0x50) & 0x400) == 0) && ((*(uint *)(iVar3 + 0x50) & 0x40000) != 0)) {
      FUN_005d02c0(&local_4,iVar3);
    }
  }
  iVar3 = FUN_005d0e40(local_4);
  if (DAT_00658f1c != 0) {
    FUN_0060697e(local_4 + 4,iVar3,4,FUN_005eb180);
    iVar5 = iVar3 - DAT_00658f1c;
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
  if (DAT_00658f28 != 0) {
    FUN_0060697e(local_4 + 4,iVar3,4,FUN_005eb1d0);
    iVar3 = iVar3 - DAT_00658f28;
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
  if (((double)CONCAT44(DAT_00658f34,DAT_00658f30) < 8.988465674311579e+307) && (local_4 != 0)) {
    piVar4 = (int *)(local_4 + 4);
    iVar3 = *(int *)(local_4 + 4);
    while (iVar3 != 0) {
      piVar4 = piVar4 + 1;
      if (((*(uint *)(iVar3 + 0x50) & 0x80000) == 0) ||
         (*(double *)(iVar3 + 0x20) < (double)CONCAT44(DAT_00658f34,DAT_00658f30))) {
        *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xfffbffff;
      }
      iVar3 = *piVar4;
    }
  }
  FUN_005d0f70(&local_4);
  DAT_006596f0 = 0;
  while ((param_1 != 0 && (iVar3 = *(int *)(param_1 + 0x30), iVar3 != 0))) {
    puVar1 = (uint *)(param_1 + 0x50);
    param_1 = iVar3;
    if ((*puVar1 & 0x40000) != 0) {
      DAT_006596f0 = DAT_006596f0 + 1;
    }
  }
  return;
}


