
/* ==== FUN_004e1050 @ 004e1050 ==== 
 * signature: undefined FUN_004e1050(void)
 * body: 004e1050-004e121b
 */

void FUN_004e1050(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int unaff_EBX;
  undefined4 *puVar9;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(param_2 * 0xc);
  puVar2 = (undefined4 *)thunk_FUN_00479a60(param_2 << 4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else if (-1 < param_2 + -1) {
    puVar6 = puVar2 + 2;
    iVar7 = param_2;
    do {
      puVar6[-2] = 0;
      puVar6[-1] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6 = puVar6 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  puVar3 = (undefined4 *)thunk_FUN_00479a60(param_2 * 8);
  iVar7 = thunk_FUN_00479a60(param_2 * 2);
  iVar4 = 0;
  puVar6 = puVar3;
  puVar8 = puVar1;
  puVar9 = puVar2;
  if (0 < param_2) {
    do {
      *(short *)(iVar7 + iVar4 * 2) = (short)iVar4;
      *puVar8 = DAT_00658938;
      puVar8[1] = DAT_0065893c;
      puVar8[2] = DAT_00658940;
      *puVar9 = DAT_006588e0;
      puVar9[1] = DAT_006588e4;
      puVar9[2] = DAT_006588e8;
      puVar9[3] = DAT_006588ec;
      *puVar6 = DAT_00658518;
      puVar6[1] = DAT_0065851c;
      iVar4 = iVar4 + 1;
      puVar6 = puVar6 + 2;
      puVar8 = puVar8 + 3;
      puVar9 = puVar9 + 4;
    } while (iVar4 < param_2);
  }
  FUN_0057a330(param_2,puVar1,0,puVar2,puVar3);
  iVar4 = param_2 / 3;
  FUN_005a8620(iVar4,iVar7);
  piVar5 = (int *)param_1[0x3b];
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    for (puVar1 = (undefined4 *)(**(code **)(*piVar5 + 4))(); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[1]) {
      if (puVar1 == &DAT_00658840) goto LAB_004e11c4;
    }
    piVar5 = (int *)0x0;
  }
LAB_004e11c4:
  *(short *)(piVar5 + 0xd) = (short)iVar4;
  *(undefined2 *)(param_1[0x3b] + 0x2e) = 0xffff;
  piVar5 = (int *)(**(code **)(*param_1 + 0xb0))();
  (**(code **)(*piVar5 + 0x38))(iVar4);
  (**(code **)(*(int *)param_1[0x3b] + 0x2c))(param_2);
  (**(code **)(*param_1 + 0x60))(0xbf800000,1);
  *(int *)(unaff_EBX + 0xa4) = *(int *)(unaff_EBX + 0xa4) + param_2;
  return;
}


