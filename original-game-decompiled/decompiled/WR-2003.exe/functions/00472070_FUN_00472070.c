
/* ==== FUN_00472070 @ 00472070 ==== 
 * signature: undefined FUN_00472070(void)
 * body: 00472070-00472509
 */

void __thiscall FUN_00472070(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_10 [4];
  
  puVar6 = &param_2;
  FUN_0047a670(s_Alignment_0063e8c0,&DAT_0063f830);
  FUN_0047b470(puVar6);
  uVar3 = FUN_00477620();
  *(undefined4 *)(param_1 + 8) = uVar3;
  FUN_004780a0();
  puVar6 = &param_2;
  FUN_0047a670(s_Bilerp_0063e8b8,&DAT_0063f9b4);
  FUN_0047b470(puVar6);
  uVar2 = FUN_004776b0();
  *(undefined1 *)(param_1 + 0xc) = uVar2;
  FUN_004780a0();
  puVar6 = &param_2;
  FUN_0047a670(&DAT_0063e8a4,&DAT_0063f830);
  FUN_0047b470(puVar6);
  uVar2 = FUN_004776b0();
  *(undefined1 *)(param_1 + 0x18) = uVar2;
  FUN_004780a0();
  puVar6 = &param_2;
  FUN_0047a670(&DAT_0063e894,&DAT_0063aea4);
  piVar4 = (int *)FUN_0047b470(puVar6);
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(*piVar4 + 6);
  FUN_004780a0();
  puVar6 = &param_2;
  FUN_0047a670(s_FixedBlending_0063e874,&DAT_0063f9b4);
  FUN_0047b470(puVar6);
  uVar2 = FUN_004776b0();
  *(undefined1 *)(param_1 + 0x38) = uVar2;
  FUN_004780a0();
  puVar6 = &param_2;
  FUN_0047a670(s_FixedColor_0063e868,&DAT_0063f9b4);
  FUN_0047b470(puVar6);
  uVar2 = FUN_004776b0();
  *(undefined1 *)(param_1 + 0x39) = uVar2;
  FUN_004780a0();
  piVar4 = local_10;
  FUN_0047a670(&DAT_0063e860,s_ArialSmall_00638e6c);
  uVar3 = FUN_0047b470(piVar4);
  puVar6 = &param_2;
  FUN_004825b0(puVar6,uVar3);
  piVar4 = (int *)FUN_004825c0(puVar6,uVar3);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x3c);
  if (puVar6 != (undefined4 *)0x0) {
    piVar1 = puVar6 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar6[1] = 0xffffffff, puVar6 != (undefined4 *)0x0)) {
      (**(code **)*puVar6)(1);
    }
  }
  *(int *)(param_1 + 0x3c) = *piVar4;
  if (param_2 != (undefined4 *)0x0) {
    iVar5 = param_2[1];
    param_2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
  }
  FUN_004780a0();
  puVar6 = &param_2;
  FUN_0047a670(s_Lines_0063e858,&DAT_0063f9b4);
  FUN_0047b470(puVar6);
  uVar3 = FUN_00477620();
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  FUN_004780a0();
  piVar4 = local_10;
  FUN_0047a670(s_Scale_0063e850,&DAT_0063f9b0);
  FUN_0047b470(piVar4);
  param_2 = (undefined4 *)FUN_00477620();
  *(float *)(param_1 + 0x44) = (float)(int)param_2 * 0.01;
  FUN_004780a0();
  puVar6 = &param_2;
  FUN_0047a670(&DAT_0063efd0,s_DaviMenuText2_0063f9a0);
  uVar3 = FUN_0047b470(puVar6);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  puVar6 = &param_2;
  FUN_0047a670(s_TextID_0063efc8,&DAT_0063f99c);
  FUN_0047b470(puVar6);
  uVar3 = FUN_00477620();
  *(undefined4 *)(param_1 + 0x4c) = uVar3;
  FUN_004780a0();
  puVar6 = &param_2;
  FUN_0047a670(s_WordWrap_0063e838,&DAT_0063f830);
  FUN_0047b470(puVar6);
  uVar2 = FUN_004776b0();
  *(undefined1 *)(param_1 + 0x50) = uVar2;
  FUN_004780a0();
  FUN_0047a670(s_Color_0063e89c,s_255_255_255_255_0063f98c);
  param_2 = (undefined4 *)FUN_0047b500();
  local_10[0] = 0x3f800000;
  local_10[1] = 0x3f800000;
  *(float *)(param_1 + 0x1c) = 1.0;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  local_10[2] = 0x3f800000;
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  local_10[3] = 0x3f800000;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  if (0 < (int)param_2) {
    local_10[0] = FUN_0047b4d0(0);
    *(float *)(param_1 + 0x1c) = (float)local_10[0] * 0.003921569;
  }
  if (1 < (int)param_2) {
    local_10[0] = FUN_0047b4d0(1);
    *(float *)(param_1 + 0x20) = (float)local_10[0] * 0.003921569;
  }
  if (2 < (int)param_2) {
    local_10[0] = FUN_0047b4d0(2);
    *(float *)(param_1 + 0x24) = (float)local_10[0] * 0.003921569;
  }
  if (3 < (int)param_2) {
    param_2 = (undefined4 *)FUN_0047b4d0(3);
    *(float *)(param_1 + 0x28) = (float)(int)param_2 * 0.003921569;
  }
  FUN_0047a670(s_CharSpacing_0063e8ac,&DAT_0063f988);
  iVar5 = FUN_0047b500();
  local_10[0] = 0;
  local_10[1] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (0 < iVar5) {
    param_2 = (undefined4 *)FUN_0047b4d0(0);
    *(float *)(param_1 + 0x10) = (float)(int)param_2 * 0.01;
  }
  if (1 < iVar5) {
    param_2 = (undefined4 *)FUN_0047b4d0(1);
    *(float *)(param_1 + 0x14) = (float)(int)param_2 * 0.01;
  }
  FUN_0047a670(s_Displacement_0063e884,&DAT_0063f988);
  iVar5 = FUN_0047b500();
  local_10[0] = 0;
  local_10[1] = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (0 < iVar5) {
    param_2 = (undefined4 *)FUN_0047b4d0(0);
    *(float *)(param_1 + 0x30) = (float)(int)param_2 * 0.01;
  }
  if (1 < iVar5) {
    iVar5 = FUN_0047b4d0(1);
    *(float *)(param_1 + 0x34) = (float)iVar5 * 0.01;
  }
  *(undefined1 *)(param_1 + 0x52) = 1;
  *(undefined1 *)(param_1 + 0x51) = 1;
  return;
}


