
/* ==== FUN_005e3290 @ 005e3290 ==== 
 * signature: undefined FUN_005e3290(void)
 * body: 005e3290-005e3553
 */

void FUN_005e3290(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_freebuild__free_memory_from_q_006583d0);
  }
  if (DAT_00667e58 != 0) {
    FUN_005dce40(DAT_00667e58,0);
  }
  if (param_1 == 0) {
    piVar3 = DAT_00667d90;
    if (DAT_00667bc8 != 0) {
      for (; (piVar3 != (int *)0x0 && (*piVar3 != 0)); piVar3 = (int *)*piVar3) {
        FUN_005dc2d0(piVar3 + 3);
      }
    }
  }
  else {
    FUN_005e04e0(0);
    while (DAT_00667d90 != (int *)0x0) {
      if (*DAT_00667d90 == 0) {
        FUN_005e71c0(DAT_00667d90,0x18);
        DAT_00667d90 = (int *)0x0;
        DAT_00667d98 = 0;
      }
      else {
        FUN_005e0740(DAT_00667d90);
      }
    }
  }
  DAT_00667bc8 = 0;
  DAT_00667dcc = 0;
  iVar2 = DAT_00667d68;
  if (param_1 == 0) {
    for (; (iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
      FUN_005dc2d0(iVar2 + 0x40);
      FUN_005dc2d0(iVar2 + 0x44);
      if ((*(uint *)(iVar2 + 0x50) & 0x1000) == 0) {
        FUN_005dc2d0(iVar2 + 0x3c);
        FUN_005dc2d0(iVar2 + 0x38);
        FUN_005dc2d0(iVar2 + 0x34);
      }
    }
  }
  else {
    for (; (iVar1 = DAT_00667d68, iVar2 != 0 && (*(int *)(iVar2 + 0x30) != 0));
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
    for (; (iVar2 = DAT_00667d68, iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
        iVar1 = *(int *)(iVar1 + 0x30)) {
      if (((*(uint *)(iVar1 + 0x50) & 0x400) != 0) && (*(int *)(iVar1 + 0x38) != 0)) {
        piVar3 = (int *)(*(int *)(iVar1 + 0x38) + 4);
        iVar2 = *piVar3;
        while (iVar2 != 0) {
          piVar3 = piVar3 + 1;
          iVar4 = *(int *)(iVar2 + 4);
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
    while (DAT_00667d68 = iVar2, iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x38);
      if (iVar1 != 0) {
        piVar3 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar3 = piVar3 + 1;
          if ((*(uint *)(iVar1 + 0xc) & 0x1000000) == 0) {
            *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x1000000;
          }
          else {
            FUN_005dc270(iVar1);
            FUN_005e71c0(iVar1,0x10);
          }
          iVar1 = *piVar3;
        }
      }
      FUN_005dc270(iVar2 + 0x40);
      FUN_005dc270(iVar2 + 0x44);
      FUN_005dc270(iVar2 + 0x3c);
      FUN_005dc270(iVar2 + 0x38);
      FUN_005dc270(iVar2 + 0x34);
      if (*(int *)(iVar2 + 0x30) == 0) {
        FUN_005e71c0(iVar2,0x58);
        DAT_00667d68 = 0;
        DAT_00667d74 = 0;
        DAT_00667d78 = 0;
        iVar2 = DAT_00667d68;
      }
      else {
        FUN_005dd3c0(iVar2);
        iVar2 = DAT_00667d68;
      }
    }
  }
  FUN_005dc270(&DAT_00667e50);
  FUN_005e71c0(DAT_00667d58,DAT_00667d5c);
  DAT_00667d58 = 0;
  if (DAT_00667e48 != 0) {
    piVar3 = (int *)(DAT_00667e48 + 4);
    iVar2 = *piVar3;
    while (iVar2 != 0) {
      piVar3 = piVar3 + 1;
      FUN_005e71c0(iVar2,0x18);
      iVar2 = *piVar3;
    }
  }
  DAT_00667e48 = 0;
  DAT_00667e4c = 0;
  FUN_005dcb50();
  return;
}


