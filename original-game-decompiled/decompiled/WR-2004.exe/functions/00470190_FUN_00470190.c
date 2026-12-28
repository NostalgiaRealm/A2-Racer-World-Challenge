
/* ==== FUN_00470190 @ 00470190 ==== 
 * signature: undefined FUN_00470190(void)
 * body: 00470190-00470621
 */

void __thiscall FUN_00470190(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_10 [4];
  
  puVar6 = &param_2;
  FUN_00478330(s_Alignment_006306fc,&DAT_0063158c);
  FUN_00479110(puVar6);
  uVar3 = FUN_00475480();
  *(undefined4 *)(param_1 + 8) = uVar3;
  FUN_00475e70();
  puVar6 = &param_2;
  FUN_00478330(s_Bilerp_006306f4,&DAT_0063170c);
  FUN_00479110(puVar6);
  uVar2 = FUN_00475510();
  *(undefined1 *)(param_1 + 0xc) = uVar2;
  FUN_00475e70();
  puVar6 = &param_2;
  FUN_00478330(&DAT_006306e0,&DAT_0063158c);
  FUN_00479110(puVar6);
  uVar2 = FUN_00475510();
  *(undefined1 *)(param_1 + 0x18) = uVar2;
  FUN_00475e70();
  puVar6 = &param_2;
  FUN_00478330(&DAT_006306d0,&DAT_0062cdd8);
  piVar4 = (int *)FUN_00479110(puVar6);
  *(undefined1 *)(param_1 + 0x2c) = *(undefined1 *)(*piVar4 + 6);
  FUN_00475e70();
  puVar6 = &param_2;
  FUN_00478330(s_FixedBlending_006306b0,&DAT_0063170c);
  FUN_00479110(puVar6);
  uVar2 = FUN_00475510();
  *(undefined1 *)(param_1 + 0x38) = uVar2;
  FUN_00475e70();
  puVar6 = &param_2;
  FUN_00478330(s_FixedColor_006306a4,&DAT_0063170c);
  FUN_00479110(puVar6);
  uVar2 = FUN_00475510();
  *(undefined1 *)(param_1 + 0x39) = uVar2;
  FUN_00475e70();
  piVar4 = local_10;
  FUN_00478330(&DAT_0063069c,s_ArialSmall_0062ae6c);
  uVar3 = FUN_00479110(piVar4);
  puVar6 = &param_2;
  FUN_00480530(puVar6,uVar3);
  piVar4 = (int *)FUN_00480540(puVar6,uVar3);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x3c);
  if (puVar6 != (undefined4 *)0x0) {
    piVar1 = puVar6 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar6[1] = 0xffffffff;
      (**(code **)*puVar6)(1);
    }
  }
  *(int *)(param_1 + 0x3c) = *piVar4;
  if (param_2 != (undefined4 *)0x0) {
    iVar5 = param_2[1];
    param_2[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      param_2[1] = -1;
      (**(code **)*param_2)(1);
    }
  }
  FUN_00475e70();
  puVar6 = &param_2;
  FUN_00478330(s_Lines_00630694,&DAT_0063170c);
  FUN_00479110(puVar6);
  uVar3 = FUN_00475480();
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  FUN_00475e70();
  piVar4 = local_10;
  FUN_00478330(s_Scale_0063068c,&DAT_00631708);
  FUN_00479110(piVar4);
  param_2 = (undefined4 *)FUN_00475480();
  *(float *)(param_1 + 0x44) = (float)(int)param_2 * 0.01;
  FUN_00475e70();
  puVar6 = &param_2;
  FUN_00478330(&DAT_00630d70,s_DaviMenuText2_006316f8);
  uVar3 = FUN_00479110(puVar6);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  puVar6 = &param_2;
  FUN_00478330(s_TextID_00630d68,&DAT_006316f4);
  FUN_00479110(puVar6);
  uVar3 = FUN_00475480();
  *(undefined4 *)(param_1 + 0x4c) = uVar3;
  FUN_00475e70();
  puVar6 = &param_2;
  FUN_00478330(s_WordWrap_00630674,&DAT_0063158c);
  FUN_00479110(puVar6);
  uVar2 = FUN_00475510();
  *(undefined1 *)(param_1 + 0x50) = uVar2;
  FUN_00475e70();
  FUN_00478330(s_Color_006306d8,s_255_255_255_255_006316e4);
  param_2 = (undefined4 *)FUN_004791a0();
  local_10[0] = 0x3f800000;
  local_10[1] = 0x3f800000;
  *(float *)(param_1 + 0x1c) = 1.0;
  *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
  local_10[2] = 0x3f800000;
  *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
  local_10[3] = 0x3f800000;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  if (0 < (int)param_2) {
    local_10[0] = FUN_00479170(0);
    *(float *)(param_1 + 0x1c) = (float)local_10[0] * 0.003921569;
  }
  if (1 < (int)param_2) {
    local_10[0] = FUN_00479170(1);
    *(float *)(param_1 + 0x20) = (float)local_10[0] * 0.003921569;
  }
  if (2 < (int)param_2) {
    local_10[0] = FUN_00479170(2);
    *(float *)(param_1 + 0x24) = (float)local_10[0] * 0.003921569;
  }
  if (3 < (int)param_2) {
    param_2 = (undefined4 *)FUN_00479170(3);
    *(float *)(param_1 + 0x28) = (float)(int)param_2 * 0.003921569;
  }
  FUN_00478330(s_CharSpacing_006306e8,&DAT_006316e0);
  iVar5 = FUN_004791a0();
  local_10[0] = 0;
  local_10[1] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (0 < iVar5) {
    param_2 = (undefined4 *)FUN_00479170(0);
    *(float *)(param_1 + 0x10) = (float)(int)param_2 * 0.01;
  }
  if (1 < iVar5) {
    param_2 = (undefined4 *)FUN_00479170(1);
    *(float *)(param_1 + 0x14) = (float)(int)param_2 * 0.01;
  }
  FUN_00478330(s_Displacement_006306c0,&DAT_006316e0);
  iVar5 = FUN_004791a0();
  local_10[0] = 0;
  local_10[1] = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (0 < iVar5) {
    param_2 = (undefined4 *)FUN_00479170(0);
    *(float *)(param_1 + 0x30) = (float)(int)param_2 * 0.01;
  }
  if (1 < iVar5) {
    iVar5 = FUN_00479170(1);
    *(float *)(param_1 + 0x34) = (float)iVar5 * 0.01;
  }
  *(undefined1 *)(param_1 + 0x52) = 1;
  *(undefined1 *)(param_1 + 0x51) = 1;
  return;
}


