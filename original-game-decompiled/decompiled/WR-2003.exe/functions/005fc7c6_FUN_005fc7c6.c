
/* ==== FUN_005fc7c6 @ 005fc7c6 ==== 
 * signature: undefined FUN_005fc7c6(void)
 * body: 005fc7c6-005fc7cf
 */

/* WARNING: Removing unreachable block (ram,0x005fc8b8) */

void FUN_005fc7c6(void)

{
  double dVar1;
  double *pdVar2;
  int iVar3;
  char unaff_BL;
  int iVar4;
  int *unaff_ESI;
  int *piVar5;
  int unaff_EDI;
  bool in_CF;
  bool in_ZF;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  
  if (in_CF || in_ZF) {
    *(char *)(unaff_EDI + 0x5e) = *(char *)(unaff_EDI + 0x5e) + unaff_BL;
    return;
  }
  do {
    FUN_005fd980();
    iVar4 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
  } while (iVar4 != 0);
  FUN_005dc8c0();
  FUN_005592e1();
  iVar4 = DAT_006677a4;
  if (DAT_00667d58 != 0) {
    FUN_00613611(s_center_point_00660cbc);
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      FUN_005592e1();
    }
    FUN_005592e1();
  }
  FUN_005592e1();
  for (iVar4 = DAT_00667d68; (iVar4 != 0 && (*(int *)(iVar4 + 0x30) != 0));
      iVar4 = *(int *)(iVar4 + 0x30)) {
    FUN_005592e1();
    if (*(int *)(iVar4 + 0x34) != 0) {
      piVar5 = (int *)(*(int *)(iVar4 + 0x34) + 4);
      iVar3 = *piVar5;
      while (iVar3 != 0) {
        piVar5 = piVar5 + 1;
        FUN_005de850();
        FUN_005592e1();
        iVar3 = *piVar5;
      }
    }
    DAT_006680c8 = DAT_006680c8 + 1;
    FUN_005efe50(DAT_00667d58,iVar4,&stack0x00000020);
    FUN_005592e1();
  }
  if (DAT_006675cc != 0) {
    FUN_005592e1();
  }
  FUN_005592e1();
  if (7 < DAT_006677a4) {
    FUN_005592e1();
  }
  FUN_005592e1();
  iVar4 = 0;
  if (0 < DAT_006677a4) {
    do {
      dVar1 = 1.79769313486232e+308;
      uStack00000018 = 0;
      uStack0000001c = 0x80100000;
      pdVar2 = (double *)(DAT_006677b0 + iVar4 * 8);
      for (iVar3 = DAT_006677ac; iVar3 != 0; iVar3 = iVar3 + -1) {
        if ((double)CONCAT44(uStack0000001c,uStack00000018) < *pdVar2) {
          uStack00000018 = *(undefined4 *)pdVar2;
          uStack0000001c = *(undefined4 *)((int)pdVar2 + 4);
        }
        if (*pdVar2 < dVar1) {
          dVar1 = *pdVar2;
        }
        pdVar2 = pdVar2 + DAT_006677a4;
      }
      FUN_005592e1();
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_006677a4);
  }
  FUN_005592e1();
  FUN_005592e1();
  if ((DAT_006675a8 != 0) && (DAT_00667580 == 0)) {
    FUN_005592e1();
  }
  return;
}


