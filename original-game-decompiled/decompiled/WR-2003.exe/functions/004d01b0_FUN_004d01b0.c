
/* ==== FUN_004d01b0 @ 004d01b0 ==== 
 * signature: undefined FUN_004d01b0(void)
 * body: 004d01b0-004d0340
 */

void __thiscall
FUN_004d01b0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  
  iVar2 = (int)param_3;
  iVar3 = FUN_00423d90(100);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    if (*(int *)(param_1 + 0x208) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(*(int *)(param_1 + 0x208) + 8);
    }
    puVar4 = (undefined4 *)FUN_004a2f20(param_2,*(undefined4 *)(param_5 + 0x58),uVar8);
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  uVar5 = (uint)*(ushort *)(param_1 + 0x154);
  param_3 = puVar4;
  if ((uint)*(ushort *)(param_1 + 0x156) < uVar5 + 1) {
    uVar6 = uVar5;
    if (*(ushort *)(param_1 + 0x154) < 2) {
      uVar6 = 1;
    }
    uVar7 = uVar6 + uVar5;
    if ((uint)DAT_0063fdc4 < uVar6 + uVar5) {
      uVar7 = (uint)DAT_0063fdc4;
    }
    FUN_004b7160(uVar7);
  }
  if (*(int *)(param_1 + 0x150) + (uint)*(ushort *)(param_1 + 0x154) * 4 != 0) {
    FUN_0050fda0(&param_3);
  }
  *(short *)(param_1 + 0x154) = *(short *)(param_1 + 0x154) + 1;
  if (param_3 != (undefined4 *)0x0) {
    iVar3 = param_3[1];
    param_3[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (param_3[1] = -1, param_3 != (undefined4 *)0x0)) {
      (**(code **)*param_3)(1);
    }
  }
  uVar8 = param_4;
  iVar3 = *(int *)(iVar2 + 0xc);
  if ((iVar3 == 0) || (iVar3 != 1)) {
    FUN_00477f20();
    iVar2 = *(int *)(iVar2 + 8);
    puVar9 = PTR_DAT_00642010;
    if ((iVar2 != 0) && (iVar2 == 1)) {
      puVar9 = PTR_s_Volume_00642018;
    }
    FUN_00478130(puVar9);
    FUN_00479ef0(PTR_s_Lighting_00642004);
    FUN_0047a670(PTR_s_ShadowType_00642008,(int)param_3 + 6);
    FUN_0047b380(&param_3);
    FUN_004780a0();
  }
  FUN_004a7850(uVar8);
  if ((*(char *)(param_1 + 0xc4) == '\0') || (*(char *)(param_1 + 0x19c) == '\0')) {
    uVar8 = 0;
  }
  else {
    uVar8 = 1;
  }
  FUN_004a3770(uVar8);
  *(undefined1 *)((int)puVar4 + 0x35) = 0;
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return;
}


