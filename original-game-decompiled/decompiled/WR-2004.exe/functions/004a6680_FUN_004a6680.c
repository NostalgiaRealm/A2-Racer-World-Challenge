
/* ==== FUN_004a6680 @ 004a6680 ==== 
 * signature: undefined FUN_004a6680(void)
 * body: 004a6680-004a681a
 */

void FUN_004a6680(int *param_1,undefined1 *param_2)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined *puVar9;
  int local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [36];
  
  FUN_00475cf0();
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00658890) {
        puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))();
        goto joined_r0x004a66d7;
      }
    }
  }
  goto LAB_004a66af;
joined_r0x004a66d7:
  if (puVar4 == (undefined4 *)0x0) goto LAB_004a66ee;
  if (puVar4 == &DAT_00658890) {
    bVar1 = 1;
    goto LAB_004a66f0;
  }
  puVar4 = (undefined4 *)puVar4[1];
  goto joined_r0x004a66d7;
LAB_004a66ee:
  bVar1 = 0;
LAB_004a66f0:
  uVar5 = -(uint)bVar1 & (uint)piVar2;
  if (uVar5 != 0) {
    FUN_00489760(auStack_24,uVar5);
    FUN_004898b0(auStack_28,uVar5);
    FUN_00476930(auStack_24,auStack_28);
    if (DAT_00657233 == '\x01') {
      puVar9 = &DAT_0063170c;
    }
    else {
      puVar9 = &DAT_0063158c;
    }
    FUN_00475f00(puVar9);
    puVar4 = &param_1;
    iVar6 = local_2c + 6;
    pcVar7 = s_RemoveGraphics_00633edc;
    FUN_00477bd0(s_Physics_0062ce34);
    FUN_00478330(pcVar7,iVar6);
    FUN_00479110(puVar4);
    cVar3 = FUN_00475510();
    FUN_00475e70();
    if (cVar3 != '\0') {
      if (DAT_00633d35 != '\0') {
        DAT_00657232 = 1;
      }
      param_1 = *(int **)(uVar5 + 0x18);
      if (param_1 != (int *)0x0) {
        param_1[1] = param_1[1] + 1;
      }
      uVar8 = extraout_ECX;
      FUN_004bf620(&param_1);
      FUN_00489850(uVar8,uVar5);
      FUN_005668b0(0,1);
      if ((param_1 != (int *)0x0) && (iVar6 = param_1[1], param_1[1] = iVar6 + -1, iVar6 + -1 == 0))
      {
        (**(code **)*param_1)(1);
      }
    }
    FUN_004769d0();
    FUN_00475e70();
    FUN_00475e70();
    if (cVar3 != '\0') {
      *param_2 = 0;
      goto LAB_004a66b6;
    }
  }
LAB_004a66af:
  *param_2 = 1;
LAB_004a66b6:
  DAT_00633d35 = 0;
  FUN_00475e70();
  return;
}


