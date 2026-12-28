
/* ==== FUN_0043dd38 @ 0043dd38 ==== 
 * signature: int * __register FUN_0043dd38(int * param_1, int * param_2)
 * body: 0043dd38-0043dfa7
 */

int * FUN_0043dd38(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  HWND pHVar3;
  int *piVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  DAT_00449858 = DAT_00449858 + 1;
  if (param_1[0x8e] == 0) {
    if (param_1 == param_2) {
      param_1[0x82] = 0;
    }
    else {
      param_1[0x82] = (int)param_2;
    }
  }
  *(int **)(DAT_0044a7cc + 0x58) = param_2;
  *(int **)(DAT_0044a7cc + 0x5c) = param_1;
  puStack_18 = (undefined1 *)0x43dd8f;
  FUN_0040f2dc(*(int **)(DAT_0044a7cc + 0x44),(int)param_1);
  puStack_18 = (undefined1 *)0x43dda0;
  FUN_0040f218(*(int **)(DAT_0044a7cc + 0x44),0,(int)param_1);
  puStack_18 = (undefined1 *)0x43ddad;
  uVar2 = FUN_00402ed8(param_1,(int)&PTR_FUN_00438ae8);
  if ((char)uVar2 == '\0') {
    *(undefined4 *)(DAT_0044a7cc + 0x60) = 0;
  }
  else {
    *(int **)(DAT_0044a7cc + 0x60) = param_1;
    puStack_18 = (undefined1 *)0x43ddc8;
    FUN_0040f2dc(*(int **)(DAT_0044a7cc + 0x40),(int)param_1);
    puStack_18 = (undefined1 *)0x43ddd9;
    FUN_0040f218(*(int **)(DAT_0044a7cc + 0x40),0,(int)param_1);
  }
  if ((*(byte *)(param_2 + 0x11) & 0x20) != 0) {
    return (int *)0x0;
  }
  *(ushort *)(param_2 + 0x11) = *(ushort *)(param_2 + 0x11) | 0x20;
  pcStack_1c = thunk_FUN_00403480;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piVar4 = *(int **)(DAT_0044a7cc + 0x6c);
  puStack_18 = &stack0xfffffffc;
  if (param_1 != piVar4) {
    puStack_18 = &stack0xfffffffc;
    if (piVar4 != (int *)0x0) {
      puStack_18 = &stack0xfffffffc;
      pHVar3 = (HWND)FUN_0042aafc(piVar4);
      *(undefined4 *)(DAT_0044a7cc + 0x6c) = 0;
      bVar1 = FUN_00439d68(pHVar3,0xb001);
      if (!bVar1) {
        FUN_00403558();
        piVar4 = (int *)FUN_0043dfbb();
        return piVar4;
      }
    }
    *(int **)(DAT_0044a7cc + 0x6c) = param_1;
    pHVar3 = (HWND)FUN_0042aafc(param_1);
    bVar1 = FUN_00439d68(pHVar3,CONCAT22(extraout_var,0xb000));
    if (!bVar1) {
      FUN_00403558();
      piVar4 = (int *)FUN_0043dfbb();
      return piVar4;
    }
  }
  if (param_1[0x83] == 0) {
    param_1[0x83] = (int)param_1;
  }
  if ((int *)param_1[0x83] != param_2) {
    while ((param_1[0x83] != 0 && (bVar1 = thunk_FUN_00427815(param_1[0x83],(int)param_2), !bVar1)))
    {
      pHVar3 = (HWND)FUN_0042aafc((int *)param_1[0x83]);
      param_1[0x83] = *(int *)(param_1[0x83] + 0x24);
      bVar1 = FUN_00439d68(pHVar3,CONCAT22(extraout_var_00,0xb01b));
      if (!bVar1) {
        FUN_00403558();
        piVar4 = (int *)FUN_0043dfbb();
        return piVar4;
      }
    }
    while (piVar4 = param_2, (int *)param_1[0x83] != param_2) {
      do {
        piVar5 = piVar4;
        piVar4 = (int *)piVar5[9];
      } while ((int *)piVar5[9] != (int *)param_1[0x83]);
      param_1[0x83] = (int)piVar5;
      pHVar3 = (HWND)FUN_0042aafc(piVar5);
      bVar1 = FUN_00439d68(pHVar3,CONCAT22(extraout_var_01,0xb01a));
      if (!bVar1) {
        FUN_00403558();
        piVar4 = (int *)FUN_0043dfbb();
        return piVar4;
      }
    }
    for (piVar4 = (int *)param_2[9]; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[9]) {
      uVar2 = FUN_00402ed8(piVar4,(int)&PTR_FUN_00437a80);
      if ((char)uVar2 != '\0') {
        (**(code **)(*piVar4 + 0xb8))(piVar4,param_2);
      }
    }
    FUN_004259c8((int)param_1,0xb007,0,param_2);
    piVar4 = (int *)param_1[0x99];
    if ((piVar4 != (int *)0x0) && (piVar4 != param_2)) {
      FUN_004259c8((int)piVar4,0xb02a,0,0);
    }
  }
  *in_FS_OFFSET = uStack_20;
  *(ushort *)(param_2 + 0x11) = *(ushort *)(param_2 + 0x11) & 0xffdf;
  return param_2;
}


