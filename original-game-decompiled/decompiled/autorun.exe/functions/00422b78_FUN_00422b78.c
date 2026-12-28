
/* ==== FUN_00422b78 @ 00422b78 ==== 
 * signature: undefined __register FUN_00422b78(POINT * param_1)
 * body: 00422b78-00422e48
 */

void FUN_00422b78(POINT *param_1)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  short sVar4;
  uint uVar5;
  int *piVar6;
  HWND pHVar7;
  HCURSOR pHVar8;
  undefined4 uVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar10;
  uint uVar11;
  int *piVar12;
  byte bVar13;
  LONG LVar14;
  int local_1c;
  bool local_18 [4];
  int local_14;
  int local_10;
  
  bVar13 = 0;
  if (((DAT_0044a770 == '\0') &&
      (uVar5 = DAT_0044a760 - param_1->x, uVar11 = (int)uVar5 >> 0x1f,
      (int)((uVar5 ^ uVar11) - uVar11) < DAT_0044a76c)) &&
     (uVar5 = DAT_0044a764 - param_1->y, uVar11 = (int)uVar5 >> 0x1f,
     (int)((uVar5 ^ uVar11) - uVar11) < DAT_0044a76c)) {
    return;
  }
  piVar6 = FUN_00422a58(param_1,&local_1c,*(char *)((int)DAT_0044a750 + 0x8b),DAT_0044a750);
  if ((DAT_0044a770 == '\0') && (DAT_0044a774 != (int *)0x0)) {
    iVar10 = DAT_0044a764;
    pHVar7 = GetDesktopWindow();
    FUN_0042c2bc(DAT_0044a774,pHVar7,DAT_0044a760,iVar10);
  }
  cVar1 = DAT_0044a770;
  local_18[0] = *(char *)((int)DAT_0044a750 + 0x8b) != '\0';
  if (local_18[0]) {
    DAT_0044a770 = '\x02';
  }
  else {
    DAT_0044a770 = '\x01';
  }
  local_18[0] = local_18[0] && cVar1 != '\0';
  if (piVar6 != (int *)DAT_0044a754[1]) {
    FUN_00422aa8(CONCAT31((int3)((uint)DAT_0044a754 >> 8),1));
    if (DAT_0044a754 == (int *)0x0) {
      return;
    }
    DAT_0044a754[1] = (int)piVar6;
    DAT_0044a754[2] = local_1c;
    piVar12 = DAT_0044a754;
    DAT_0044a754[3] = param_1->x;
    piVar12[4] = param_1->y;
    FUN_00422aa8(0);
    if (DAT_0044a754 == (int *)0x0) {
      return;
    }
  }
  piVar12 = DAT_0044a754;
  DAT_0044a754[3] = param_1->x;
  piVar12[4] = param_1->y;
  if (DAT_0044a754[1] != 0) {
    FUN_004245e0((int *)DAT_0044a754[1],&param_1->x,&local_14);
    piVar12 = DAT_0044a754;
    DAT_0044a754[5] = local_14;
    piVar12[6] = local_10;
  }
  LVar14 = param_1->y;
  bVar2 = FUN_00422aa8(CONCAT31((int3)((uint)LVar14 >> 8),2));
  sVar4 = (**(code **)(*DAT_0044a754 + 4))(DAT_0044a754,bVar2,param_1->x,LVar14);
  if (DAT_0044a774 != (int *)0x0) {
    if ((piVar6 == (int *)0x0) || ((*(byte *)((int)piVar6 + 0x41) & 0x20) != 0)) {
      FUN_0042c2a4((int)DAT_0044a774,sVar4);
      if (*(char *)((int)DAT_0044a774 + 0x62) == '\0') {
        LVar14 = param_1->y;
        pHVar7 = GetDesktopWindow();
        FUN_0042c2bc(DAT_0044a774,pHVar7,param_1->x,LVar14);
      }
      else {
        FUN_0042c3a4((int)DAT_0044a774,param_1->x,param_1->y);
      }
    }
    else {
      FUN_0042c418((int)DAT_0044a774);
      pHVar8 = (HCURSOR)FUN_00440948(*(int *)PTR_DAT_00449d84,(int)sVar4);
      SetCursor(pHVar8);
    }
  }
  pHVar8 = (HCURSOR)FUN_00440948(*(int *)PTR_DAT_00449d84,(int)sVar4);
  SetCursor(pHVar8);
  if (DAT_0044a770 == '\x02') {
    if (piVar6 == (int *)0x0) {
      FUN_00402f3c((int *)DAT_0044a754[0xe],DAT_0044a754,param_1->x);
    }
    else {
      piVar6 = (int *)FUN_00422ae4();
      DAT_0044a754[0x16] = (int)piVar6;
      if (piVar6 == (int *)0x0) {
        uVar3 = FUN_00402f3c((int *)DAT_0044a754[1],DAT_0044a754 + 5,extraout_ECX);
        *(undefined1 *)(DAT_0044a754 + 0x15) = uVar3;
      }
      else {
        FUN_004245e0(piVar6,&param_1->x,(int *)local_18);
        uVar3 = FUN_00402f3c(piVar6,local_18,extraout_ECX_00);
        *(undefined1 *)(DAT_0044a754 + 0x15) = uVar3;
      }
    }
    if ((DAT_0044a754 != (int *)0x0) &&
       (uVar9 = FUN_00407b20(DAT_0044a754 + 0x11,DAT_0044a754 + 0x17,0x10), (char)uVar9 == '\0')) {
      if ((char)local_1c != '\0') {
        (**(code **)(*DAT_0044a754 + 0x30))();
      }
      (**(code **)(*DAT_0044a754 + 0x2c))();
      piVar6 = DAT_0044a754 + 0x11;
      piVar12 = DAT_0044a754 + 0x17;
      for (iVar10 = 4; iVar10 != 0; iVar10 = iVar10 + -1) {
        *piVar12 = *piVar6;
        piVar6 = piVar6 + (uint)bVar13 * -2 + 1;
        piVar12 = piVar12 + (uint)bVar13 * -2 + 1;
      }
    }
  }
  return;
}


