
/* ==== FUN_004e54e0 @ 004e54e0 ==== 
 * signature: undefined FUN_004e54e0(void)
 * body: 004e54e0-004e56e0
 */

void FUN_004e54e0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined4 *local_14;
  undefined4 *local_10;
  
  iVar1 = (int)param_2;
  local_10 = (undefined4 *)FUN_00423d90((int)param_2 * 0xc);
  if (local_10 == (undefined4 *)0x0) {
    local_10 = (undefined4 *)0x0;
  }
  local_14 = (undefined4 *)FUN_00423d90((int)param_2 << 4);
  if (local_14 == (undefined4 *)0x0) {
    local_14 = (undefined4 *)0x0;
  }
  else if (-1 < (int)param_2 + -1) {
    puVar2 = local_14 + 2;
    iVar6 = (int)param_2;
    do {
      puVar2[-2] = 0;
      puVar2[-1] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2 = puVar2 + 4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  puVar2 = (undefined4 *)FUN_00423d90((int)param_2 * 8);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  puVar3 = (undefined2 *)FUN_00423d90((int)param_2 * 2);
  iVar6 = 0;
  if (0 < (int)param_2) {
    param_2 = local_14;
    puVar4 = puVar2;
    puVar7 = puVar3;
    puVar8 = local_10;
    do {
      *puVar7 = (short)iVar6;
      *puVar8 = DAT_00666fb8;
      puVar8[1] = DAT_00666fbc;
      puVar8[2] = DAT_00666fc0;
      *param_2 = DAT_00666f58;
      param_2[1] = DAT_00666f5c;
      param_2[2] = DAT_00666f60;
      param_2[3] = DAT_00666f64;
      *puVar4 = DAT_00666b58;
      puVar4[1] = DAT_00666b5c;
      iVar6 = iVar6 + 1;
      param_2 = param_2 + 4;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 3;
      puVar4 = puVar4 + 2;
    } while (iVar6 < iVar1);
  }
  FUN_0057fcd0(iVar1,local_10,0,local_14,puVar2);
  iVar6 = iVar1 / 3;
  FUN_005afe60(iVar6,puVar3);
  piVar5 = (int *)param_1[0x3b];
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    for (puVar2 = (undefined4 *)(**(code **)(*piVar5 + 4))(); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      if (puVar2 == &DAT_00666ea8) goto LAB_004e5689;
    }
    piVar5 = (int *)0x0;
  }
LAB_004e5689:
  *(short *)(piVar5 + 0xd) = (short)iVar6;
  *(undefined2 *)(param_1[0x3b] + 0x2e) = 0xffff;
  piVar5 = (int *)(**(code **)(*param_1 + 0xb0))();
  (**(code **)(*piVar5 + 0x38))(iVar6);
  (**(code **)(*(int *)param_1[0x3b] + 0x2c))(iVar1);
  (**(code **)(*param_1 + 0x60))(0xbf800000,1);
  local_14[0x29] = local_14[0x29] + iVar1;
  return;
}


