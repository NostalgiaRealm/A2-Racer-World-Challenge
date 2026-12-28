
/* ==== FUN_004a8be0 @ 004a8be0 ==== 
 * signature: undefined FUN_004a8be0(void)
 * body: 004a8be0-004a8d77
 */

void FUN_004a8be0(int *param_1,undefined1 *param_2)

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
  
  FUN_00477f20();
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00666f00) {
        puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))();
        goto joined_r0x004a8c37;
      }
    }
  }
  goto LAB_004a8c0f;
joined_r0x004a8c37:
  if (puVar4 == (undefined4 *)0x0) goto LAB_004a8c47;
  if (puVar4 == &DAT_00666f00) {
    bVar1 = 1;
    goto LAB_004a8c49;
  }
  puVar4 = (undefined4 *)puVar4[1];
  goto joined_r0x004a8c37;
LAB_004a8c47:
  bVar1 = 0;
LAB_004a8c49:
  uVar5 = -(uint)bVar1 & (uint)piVar2;
  if (uVar5 != 0) {
    FUN_0048b9d0(auStack_24,uVar5);
    FUN_0048bb40(auStack_28,uVar5);
    FUN_00478c00(auStack_24,auStack_28);
    if (DAT_0066577f == '\x01') {
      puVar9 = &DAT_0063f9b4;
    }
    else {
      puVar9 = &DAT_0063f830;
    }
    FUN_00478130(puVar9);
    puVar4 = &param_1;
    iVar6 = local_2c + 6;
    pcVar7 = s_RemoveGraphics_006421e0;
    FUN_00479ef0(s_Physics_0063af00);
    FUN_0047a670(pcVar7,iVar6);
    FUN_0047b470(puVar4);
    cVar3 = FUN_004776b0();
    FUN_004780a0();
    if (cVar3 != '\0') {
      if (DAT_00642031 != '\0') {
        DAT_0066577e = 1;
      }
      param_1 = *(int **)(uVar5 + 0x18);
      if (param_1 != (int *)0x0) {
        param_1[1] = param_1[1] + 1;
      }
      uVar8 = extraout_ECX;
      FUN_0050fda0(&param_1);
      FUN_0048bae0(uVar8,uVar5);
      FUN_0056bf90(0,1);
      if (((param_1 != (int *)0x0) && (iVar6 = param_1[1], param_1[1] = iVar6 + -1, iVar6 + -1 == 0)
          ) && (param_1 != (int *)0x0)) {
        (**(code **)*param_1)(1);
      }
    }
    FUN_00478ca0();
    FUN_004780a0();
    FUN_004780a0();
    if (cVar3 != '\0') {
      *param_2 = 0;
      goto LAB_004a8c16;
    }
  }
LAB_004a8c0f:
  *param_2 = 1;
LAB_004a8c16:
  DAT_00642031 = 0;
  FUN_004780a0();
  return;
}


