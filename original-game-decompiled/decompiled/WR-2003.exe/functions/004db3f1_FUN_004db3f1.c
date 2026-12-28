
/* ==== FUN_004db3f1 @ 004db3f1 ==== 
 * signature: undefined FUN_004db3f1(void)
 * body: 004db3f1-004db3ff
 */

void __fastcall FUN_004db3f1(int param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int extraout_ECX;
  int extraout_EDX;
  int unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_EDI;
  bool in_ZF;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float fStack00000008;
  float fStack0000000c;
  float fStack00000010;
  char cStack00000014;
  char cStack00000015;
  char cStack00000016;
  char cStack00000017;
  char cStack00000018;
  char cStack00000019;
  char cStack0000001a;
  float in_stack_0000001c;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  float in_stack_0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_0000003c;
  float in_stack_00000040;
  char cStack00000044;
  char cStack00000045;
  char cStack00000046;
  char cStack00000047;
  char cStack00000048;
  char cStack00000049;
  char cStack0000004a;
  char cStack0000004b;
  char in_stack_0000004c;
  char cStack00000050;
  char cStack00000051;
  char cStack00000052;
  char cStack00000053;
  char cStack00000054;
  char cStack00000055;
  char cStack00000056;
  char cStack00000057;
  char cStack00000058;
  char cStack00000059;
  char cStack0000005c;
  char cStack0000005d;
  char cStack0000005e;
  char cStack0000005f;
  char cStack00000060;
  char cStack00000061;
  char cStack00000062;
  char cStack00000063;
  undefined4 in_stack_00000064;
  char cStack00000068;
  char cStack00000069;
  char cStack0000006a;
  char cStack0000006b;
  float in_stack_0000006c;
  float in_stack_00000078;
  float in_stack_00000084;
  int in_stack_00000094;
  undefined4 uVar13;
  TypeDescriptor *pTVar14;
  TypeDescriptor *pTVar15;
  undefined4 uVar16;
  
  if (!in_ZF) {
    func_0x004db20d();
    param_1 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  *(byte *)(param_2 + -0x18) = *(byte *)(param_2 + -0x18) & (byte)param_2;
  lVar2 = CONCAT44(param_2,unaff_EBP) / (longlong)unaff_EDI;
  in_stack_00000064 = (undefined4)lVar2;
  *(int *)(unaff_EBX + -0xae17) = *(int *)(unaff_EBX + -0xae17) + 1;
  *(int *)(param_1 + 0x90ec) = *(int *)(param_1 + 0x90ec) + 1;
  s_ambient_0064602c[param_1] = s_ambient_0064602c[param_1] + (char)((ulonglong)lVar2 >> 8);
  cStack00000068 = s_ambient_0064602c[4];
  cStack00000069 = s_ambient_0064602c[5];
  cStack0000006a = s_ambient_0064602c[6];
  cStack0000006b = s_ambient_0064602c[7];
  cStack0000005c = s_diffuse_00646024[0];
  cStack0000005d = s_diffuse_00646024[1];
  cStack0000005e = s_diffuse_00646024[2];
  cStack0000005f = s_diffuse_00646024[3];
  cStack00000060 = s_diffuse_00646024[4];
  cStack00000061 = s_diffuse_00646024[5];
  cStack00000062 = s_diffuse_00646024[6];
  cStack00000063 = s_diffuse_00646024[7];
  cStack00000014 = s_dimmer_0064601c[0];
  cStack00000015 = s_dimmer_0064601c[1];
  cStack00000016 = s_dimmer_0064601c[2];
  cStack00000017 = s_dimmer_0064601c[3];
  cStack00000018 = s_dimmer_0064601c[4];
  cStack00000019 = s_dimmer_0064601c[5];
  cStack0000001a = s_dimmer_0064601c[6];
  cStack00000050 = s_direction_0064432c[0];
  cStack00000051 = s_direction_0064432c[1];
  cStack00000052 = s_direction_0064432c[2];
  cStack00000053 = s_direction_0064432c[3];
  cStack00000054 = s_direction_0064432c[4];
  cStack00000055 = s_direction_0064432c[5];
  cStack00000056 = s_direction_0064432c[6];
  cStack00000057 = s_direction_0064432c[7];
  cStack00000058 = s_direction_0064432c[8];
  cStack00000059 = s_direction_0064432c[9];
  cStack00000044 = s_position_00646010[0];
  cStack00000045 = s_position_00646010[1];
  cStack00000046 = s_position_00646010[2];
  cStack00000047 = s_position_00646010[3];
  cStack00000048 = s_position_00646010[4];
  cStack00000049 = s_position_00646010[5];
  cStack0000004a = s_position_00646010[6];
  cStack0000004b = s_position_00646010[7];
  in_stack_0000004c = s_position_00646010[8];
  iVar4 = FUN_00423d90();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)FUN_0057a660();
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + 1;
    }
  }
  FUN_0058f710(s_CVehicleLighting__CreateSun_00645ff4);
  FUN_0047a670(&stack0x00000064,s_0_0_0_00642ca8);
  fVar9 = (float10)FUN_0047b4a0(2);
  fVar10 = (float10)FUN_0047b4a0(1);
  fVar11 = (float10)FUN_0047b4a0(0);
  in_stack_00000028 = (float)fVar11;
  in_stack_0000002c = (float)fVar10;
  in_stack_00000030 = (float)fVar9;
  FUN_0047a670(&stack0x0000005c,s_1_1_1_0063a46c);
  fVar9 = (float10)FUN_0047b4a0(2);
  fVar10 = (float10)FUN_0047b4a0(1);
  fVar11 = (float10)FUN_0047b4a0(0);
  in_stack_00000038 = (float)fVar11;
  in_stack_0000003c = (float)fVar10;
  in_stack_00000040 = (float)fVar9;
  fVar9 = (float10)FUN_0047b000(&stack0x00000014,0x3f800000);
  in_stack_00000034 = (float)fVar9;
  FUN_0047a670(&stack0x00000050,s_0_0_0_00642ca8);
  fVar9 = (float10)FUN_0047b4a0(2);
  fVar10 = (float10)FUN_0047b4a0(1);
  fVar11 = (float10)FUN_0047b4a0(0);
  fVar12 = (float10)FUN_00408830();
  if (fVar12 <= (float10)1e-06) {
    fStack00000008 = 0.0;
    fStack0000000c = 0.0;
    fStack00000010 = 0.0;
  }
  else {
    fVar12 = (float10)1.0 / fVar12;
    fStack00000008 = (float)(fVar12 * (float10)(float)fVar11);
    fStack0000000c = (float)((float10)(float)fVar10 * fVar12);
    fStack00000010 = (float)((float10)(float)fVar9 * fVar12);
  }
  FUN_0047a670(&stack0x00000044,s_0_0_0_00642ca8);
  fVar9 = (float10)FUN_0047b4a0(2);
  fVar10 = (float10)FUN_0047b4a0(1);
  fVar11 = (float10)FUN_0047b4a0(0);
  puVar5[0x41] = in_stack_00000028;
  puVar5[0x42] = in_stack_0000002c;
  puVar5[0x43] = in_stack_00000030;
  puVar5[0x44] = in_stack_00000038;
  puVar5[0x45] = in_stack_0000003c;
  iVar4 = puVar5[0x3c];
  puVar5[0x46] = in_stack_00000040;
  puVar5[0x3c] = iVar4 + 2;
  puVar5[0x47] = DAT_00666b40;
  puVar5[0x48] = DAT_00666b44;
  puVar5[0x49] = DAT_00666b48;
  puVar5[0x40] = in_stack_00000034;
  puVar5[0x3c] = iVar4 + 4;
  in_stack_0000001c = (float)fVar11;
  puVar5[0x14] = in_stack_0000001c;
  puVar5[0x15] = (float)fVar10;
  puVar5[0x16] = (float)fVar9;
  puVar7 = &DAT_00667038;
  puVar8 = &stack0x0000006c;
  for (iVar4 = 9; iVar3 = in_stack_00000094, iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  in_stack_0000006c = fStack00000008;
  in_stack_00000078 = fStack0000000c;
  in_stack_00000084 = fStack00000010;
  puVar7 = &stack0x0000006c;
  puVar8 = puVar5 + 0xb;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  in_stack_00000020 = (float)fVar10;
  in_stack_00000024 = (float)fVar9;
  (**(code **)(**(int **)(*(int *)(*(int *)(in_stack_00000094 + 0xc) + 0x5c) + 8) + 0x9c))(puVar5,1)
  ;
  FUN_00477f50(&DAT_00639bfc);
  uVar16 = 0;
  pTVar15 = &CDaviGameObjectSunType::RTTI_Type_Descriptor;
  pTVar14 = &CDaviGameObjectType::RTTI_Type_Descriptor;
  uVar13 = 0;
  uVar6 = FUN_0049db10(&stack0xfffffff8);
  FUN_005587e1(uVar6,uVar13,pTVar14,pTVar15,uVar16);
  FUN_004780a0();
  uVar6 = FUN_004a6b60(puVar5,0,iVar3);
  FUN_0049de60(uVar6);
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = puVar5 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  return;
}


