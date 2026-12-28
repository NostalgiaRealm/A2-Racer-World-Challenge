
/* ==== FUN_005d78b0 @ 005d78b0 ==== 
 * signature: undefined FUN_005d78b0(void)
 * body: 005d78b0-005d7b76
 */

void FUN_005d78b0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_freebuild__free_memory_from_q_00649d84);
  }
  if (DAT_006597a0 != 0) {
    FUN_005d14e0(DAT_006597a0,0);
  }
  if (param_1 == 0) {
    piVar3 = DAT_006596d8;
    if (DAT_00659510 != 0) {
      for (; (piVar3 != (int *)0x0 && (*piVar3 != 0)); piVar3 = (int *)*piVar3) {
        FUN_005d0970(piVar3 + 3);
      }
    }
  }
  else {
    FUN_005d4b20(0);
    while (DAT_006596d8 != (int *)0x0) {
      if (*DAT_006596d8 == 0) {
        FUN_005db770(DAT_006596d8,0x18);
        DAT_006596d8 = (int *)0x0;
        DAT_006596e0 = 0;
      }
      else {
        FUN_005d4d80(DAT_006596d8);
      }
    }
  }
  DAT_00659510 = 0;
  DAT_00659714 = 0;
  iVar2 = DAT_006596b0;
  if (param_1 == 0) {
    for (; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
      FUN_005d0970(iVar2 + 0x40);
      FUN_005d0970(iVar2 + 0x44);
      if ((*(uint *)(iVar2 + 0x50) & 0x1000) == 0) {
        FUN_005d0970(iVar2 + 0x3c);
        FUN_005d0970(iVar2 + 0x38);
        FUN_005d0970(iVar2 + 0x34);
      }
    }
  }
  else {
    for (; (iVar1 = DAT_006596b0, iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0));
        iVar2 = *(int *)(iVar2 + 0x30)) {
      if (*(int *)(iVar2 + 0x38) != 0) {
        piVar3 = (int *)(*(int *)(iVar2 + 0x38) + 4);
        iVar1 = *piVar3;
        while (iVar1 != 0) {
          piVar3 = piVar3 + 1;
          *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) & 0xfeffffff;
          iVar1 = *piVar3;
        }
      }
    }
    for (; (iVar2 = DAT_006596b0, iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
        iVar1 = *(int *)(iVar1 + 0x30)) {
      if (((*(uint *)(iVar1 + 0x50) & 0x400) != 0) && (*(int *)(iVar1 + 0x38) != 0)) {
        piVar3 = (int *)(*(int *)(iVar1 + 0x38) + 4);
        iVar2 = *piVar3;
        while (iVar2 != 0) {
          iVar4 = *(int *)(iVar2 + 4);
          piVar3 = piVar3 + 1;
          if (iVar4 == iVar1) {
            iVar4 = *(int *)(iVar2 + 8);
          }
          if ((*(uint *)(iVar4 + 0x50) & 0x400) == 0) {
            *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 0x1000000;
          }
          iVar2 = *piVar3;
        }
      }
    }
    while (DAT_006596b0 = iVar2, iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x38);
      if (iVar1 != 0) {
        piVar3 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar3 = piVar3 + 1;
          if ((*(byte *)(iVar1 + 0xf) & 1) == 0) {
            *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x1000000;
          }
          else {
            FUN_005d0910(iVar1);
            FUN_005db770(iVar1,0x10);
          }
          iVar1 = *piVar3;
        }
      }
      FUN_005d0910(iVar2 + 0x40);
      FUN_005d0910(iVar2 + 0x44);
      FUN_005d0910(iVar2 + 0x3c);
      FUN_005d0910(iVar2 + 0x38);
      FUN_005d0910(iVar2 + 0x34);
      if (*(int *)(iVar2 + 0x30) == 0) {
        FUN_005db770(iVar2,0x58);
        DAT_006596b0 = 0;
        DAT_006596bc = 0;
        DAT_006596c0 = 0;
        iVar2 = DAT_006596b0;
      }
      else {
        FUN_005d1a60(iVar2);
        iVar2 = DAT_006596b0;
      }
    }
  }
  FUN_005d0910(&DAT_00659798);
  FUN_005db770(DAT_006596a0,DAT_006596a4);
  DAT_006596a0 = 0;
  if (DAT_00659790 != 0) {
    piVar3 = (int *)(DAT_00659790 + 4);
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      piVar3 = piVar3 + 1;
      FUN_005db770(iVar2,0x18);
      iVar2 = *piVar3;
    }
  }
  DAT_00659790 = 0;
  DAT_00659794 = 0;
  FUN_005d1200();
  return;
}


