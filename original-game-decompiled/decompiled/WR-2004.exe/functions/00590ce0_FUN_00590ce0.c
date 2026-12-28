
/* ==== FUN_00590ce0 @ 00590ce0 ==== 
 * signature: undefined FUN_00590ce0(void)
 * body: 00590ce0-00590eb8
 */

undefined4 * __fastcall FUN_00590ce0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 unaff_EBX;
  undefined4 *unaff_EBP;
  uint uVar9;
  undefined4 *puVar10;
  undefined1 auStack_8 [8];
  
  piVar1 = DAT_00658ccc;
  uVar8 = param_1[3];
  iVar6 = (**(code **)(*DAT_00658ccc + 4))(uVar8);
  uVar4 = uVar8;
  for (puVar7 = *(undefined4 **)(piVar1[3] + iVar6 * 4); puVar7 != (undefined4 *)0x0;
      puVar7 = (undefined4 *)puVar7[2]) {
    cVar5 = (**(code **)(*piVar1 + 8))(uVar4,*puVar7);
    if (cVar5 != '\0') goto LAB_00590d5e;
    uVar4 = unaff_EBX;
  }
  uVar2 = *(uint *)(param_1[2] + 0x40);
  uVar9 = 0;
  if (uVar2 != 0) {
    do {
      cVar5 = FUN_00459600(*(undefined4 *)(param_1[4] + uVar9 * 4),auStack_8);
      if (cVar5 != '\0') goto LAB_00590d5e;
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar2);
  }
  return param_1;
LAB_00590d5e:
  puVar7 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    *puVar7 = &PTR_FUN_0060cca4;
    puVar7[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    puVar7[2] = 0;
    puVar7[3] = 0;
    puVar7[4] = 0;
    puVar7[5] = 0xffffffff;
    *puVar7 = &PTR_FUN_00609e00;
  }
  FUN_005affc0(param_1,puVar7);
  if (param_1[2] != 0) {
    piVar1 = (int *)(param_1[2] + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (puVar7[2] != 0) {
    FUN_00401960();
  }
  puVar7[2] = param_1[2];
  piVar1 = DAT_00658ccc;
  iVar6 = (**(code **)(*DAT_00658ccc + 4))(param_1[3]);
  puVar3 = *(undefined4 **)(piVar1[3] + iVar6 * 4);
  puVar10 = puVar7;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      uVar8 = param_1[3];
LAB_00590e11:
      puVar10[3] = uVar8;
      uVar2 = *(uint *)(param_1[2] + 0x40);
      uVar8 = thunk_FUN_00479a60(uVar2 * 4);
      uVar9 = 0;
      puVar10[4] = uVar8;
      if (uVar2 != 0) {
        do {
          piVar1 = DAT_00658ccc;
          uVar8 = *(undefined4 *)(param_1[4] + uVar9 * 4);
          iVar6 = (**(code **)(*DAT_00658ccc + 4))(uVar8);
          for (puVar3 = *(undefined4 **)(piVar1[3] + iVar6 * 4); puVar3 != (undefined4 *)0x0;
              puVar3 = (undefined4 *)puVar3[2]) {
            cVar5 = (**(code **)(*piVar1 + 8))(uVar8,*puVar3);
            param_1 = puVar7;
            if (cVar5 != '\0') {
              uVar8 = puVar3[1];
              goto LAB_00590e98;
            }
          }
          uVar8 = *(undefined4 *)(param_1[4] + uVar9 * 4);
LAB_00590e98:
          *(undefined4 *)(unaff_EBP[4] + uVar9 * 4) = uVar8;
          uVar9 = uVar9 + 1;
          puVar10 = unaff_EBP;
        } while (uVar9 < uVar2);
      }
      return puVar10;
    }
    cVar5 = (**(code **)(*piVar1 + 8))(uVar8,*puVar3);
    if (cVar5 != '\0') {
      uVar8 = puVar3[1];
      puVar10 = unaff_EBP;
      goto LAB_00590e11;
    }
    puVar3 = (undefined4 *)puVar3[2];
    puVar10 = unaff_EBP;
  } while( true );
}


