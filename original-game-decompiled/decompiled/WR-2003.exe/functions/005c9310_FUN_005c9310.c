
/* ==== FUN_005c9310 @ 005c9310 ==== 
 * signature: undefined FUN_005c9310(void)
 * body: 005c9310-005c9539
 */

undefined4 * __thiscall FUN_005c9310(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  
  iVar2 = param_2;
  FUN_005c6440(param_2);
  FUN_005c63e0();
  *param_1 = &PTR_FUN_0061fea0;
  param_1[4] = param_3;
  param_1[3] = param_3;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_005c2c80(param_1);
  param_1[0x13] = 0;
  param_2 = 2;
  do {
    FUN_005c9540();
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  *param_1 = &PTR_FUN_00620050;
  param_1[0x14] = 0;
  param_1[0x15] = 1;
  param_1[0x16] = 0;
  param_1[0x11] = 0;
  iVar7 = *(int *)(iVar2 + 0x34);
  if (iVar7 == 0) {
    puVar6 = *(undefined4 **)(iVar2 + 0x38);
  }
  else {
    piVar5 = (int *)FUN_00580de0();
    puVar6 = (undefined4 *)(**(code **)(*piVar5 + 8))(iVar7,0);
  }
  if ((((puVar6 != (undefined4 *)0x0) && (uVar1 = *(uint *)puVar6[0xc], uVar1 != 0)) &&
      ((uVar1 - 1 & uVar1) == 0)) &&
     ((uVar1 = *(uint *)puVar6[0xd], uVar1 != 0 && ((uVar1 - 1 & uVar1) == 0)))) {
    iVar7 = FUN_005c9ac0(puVar6 + 2,iVar2 + 0x14);
    if (iVar7 != 0) {
      param_2 = puVar6[10];
      if ((*(int *)(iVar2 + 0x18) == 1) || ((*(int *)(iVar2 + 0x18) == 2 && (DAT_006674ac != '\0')))
         ) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      *(undefined1 *)(param_1 + 0x10) = uVar3;
      cVar4 = FUN_005058b0(*(undefined4 *)puVar6[0xc],*(undefined4 *)puVar6[0xd]);
      if (cVar4 != '\0') {
        *(undefined1 *)(param_1 + 0x10) = 1;
      }
      piVar5 = (int *)FUN_00580de0();
      puVar8 = (undefined4 *)
               (**(code **)(*piVar5 + 0x10))(puVar6,iVar7,puVar6,*(undefined1 *)(param_1 + 0x10));
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = *(undefined4 **)(param_3 + 0xf8);
        iVar7 = *(int *)(param_3 + 0xfc);
        *(undefined1 *)(param_1 + 0x10) = 0;
        param_1[0x14] = puVar6[0x11];
      }
      goto LAB_005c94a4;
    }
  }
  puVar8 = *(undefined4 **)(param_3 + 0xf8);
  param_2 = puVar8[10];
  iVar7 = *(int *)(param_3 + 0xfc);
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x14] = 1;
LAB_005c94a4:
  param_1[0xd] = *(undefined4 *)(iVar7 + 0x20);
  FUN_0056fdb0(iVar7);
  param_1[0xe] = *(undefined4 *)puVar8[0xc];
  param_1[0xf] = *(undefined4 *)puVar8[0xd];
  FUN_005c97d0(*(undefined4 *)(**(int **)(param_3 + 0x40) + 8),puVar8);
  if (param_1[0x11] != 0) {
    FUN_005c9890(puVar8);
  }
  param_1[0x12] = *(undefined4 *)(puVar8[0xe] + puVar8[0xf] * 4);
  FUN_005c96f0(param_2);
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[1] = puVar8[1] + 1;
  }
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + 1;
  }
  if (puVar8 != (undefined4 *)0x0) {
    piVar5 = puVar8 + 1;
    *piVar5 = *piVar5 + -1;
    if (*piVar5 == 0) {
      (**(code **)*puVar8)(1);
    }
  }
  if (puVar6 != (undefined4 *)0x0) {
    piVar5 = puVar6 + 1;
    *piVar5 = *piVar5 + -1;
    if (*piVar5 == 0) {
      (**(code **)*puVar6)(1);
    }
  }
  return param_1;
}


