
/* ==== FUN_00597c00 @ 00597c00 ==== 
 * signature: undefined FUN_00597c00(void)
 * body: 00597c00-00597db0
 */

undefined4 * __fastcall FUN_00597c00(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *unaff_EBP;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uStack_c;
  undefined4 *local_8 [2];
  
  piVar1 = DAT_0066737c;
  uVar6 = param_1[3];
  local_8[0] = param_1;
  iVar4 = (**(code **)(*DAT_0066737c + 4))(uVar6);
  for (puVar5 = *(undefined4 **)(piVar1[3] + iVar4 * 4); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)puVar5[2]) {
    cVar3 = (**(code **)(*piVar1 + 8))(uVar6,*puVar5);
    if (cVar3 != '\0') goto LAB_00597c74;
  }
  uVar2 = *(uint *)(param_1[2] + 0x40);
  uVar8 = 0;
  if (uVar2 != 0) {
    do {
      cVar3 = FUN_0045ac50(*(undefined4 *)(param_1[4] + uVar8 * 4),local_8);
      if (cVar3 != '\0') goto LAB_00597c74;
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar2);
  }
  return param_1;
LAB_00597c74:
  puVar5 = (undefined4 *)FUN_00423d90(0x18);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = &PTR_FUN_00618cb0;
    puVar5[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0xffffffff;
    *puVar5 = &PTR_FUN_00615e00;
  }
  FUN_005ba970(param_1,puVar5);
  if (param_1[2] != 0) {
    piVar1 = (int *)(param_1[2] + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (puVar5[2] != 0) {
    FUN_004019a0();
  }
  puVar5[2] = param_1[2];
  piVar1 = DAT_0066737c;
  local_8[0] = (undefined4 *)param_1[3];
  iVar4 = (**(code **)(*DAT_0066737c + 4))(local_8[0]);
  puVar7 = *(undefined4 **)(piVar1[3] + iVar4 * 4);
  do {
    if (puVar7 == (undefined4 *)0x0) {
      uVar6 = param_1[3];
LAB_00597d1c:
      puVar5[3] = uVar6;
      uVar2 = *(uint *)(param_1[2] + 0x40);
      uVar6 = FUN_00423d90(uVar2 * 4);
      uVar8 = 0;
      puVar5[4] = uVar6;
      puVar7 = puVar5;
      if (uVar2 != 0) {
        do {
          piVar1 = DAT_0066737c;
          uVar6 = *(undefined4 *)(param_1[4] + uVar8 * 4);
          iVar4 = (**(code **)(*DAT_0066737c + 4))(uVar6);
          for (puVar7 = *(undefined4 **)(piVar1[3] + iVar4 * 4); puVar7 != (undefined4 *)0x0;
              puVar7 = (undefined4 *)puVar7[2]) {
            cVar3 = (**(code **)(*piVar1 + 8))(uVar6,*puVar7);
            if (cVar3 != '\0') {
              uVar6 = puVar7[1];
              goto LAB_00597d8b;
            }
          }
          uVar6 = *(undefined4 *)(puVar5[4] + uVar8 * 4);
LAB_00597d8b:
          *(undefined4 *)(unaff_EBP[4] + uVar8 * 4) = uVar6;
          uVar8 = uVar8 + 1;
          puVar7 = unaff_EBP;
          param_1 = puVar5;
        } while (uVar8 < uVar2);
      }
      return puVar7;
    }
    cVar3 = (**(code **)(*piVar1 + 8))(uStack_c,*puVar7);
    if (cVar3 != '\0') {
      uVar6 = puVar7[1];
      goto LAB_00597d1c;
    }
    puVar7 = (undefined4 *)puVar7[2];
  } while( true );
}


