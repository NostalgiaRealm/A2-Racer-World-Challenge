
/* ==== FUN_005c1e90 @ 005c1e90 ==== 
 * signature: undefined FUN_005c1e90(void)
 * body: 005c1e90-005c209b
 */

uint __thiscall FUN_005c1e90(undefined4 *param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  undefined4 *puVar12;
  
  uVar2 = *(uint *)(param_2 + 0xf0);
  if (param_1[0x1a] == uVar2) {
    return uVar2 & 0xffffff00;
  }
  param_1[0x1a] = uVar2;
  puVar12 = param_1;
  for (iVar11 = 0x1a; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  iVar11 = *(int *)(param_2 + 0xfc);
  if (iVar11 == 1) {
    *param_1 = 3;
    param_1[0x10] = *(undefined4 *)(param_2 + 300);
    param_1[0x11] = *(undefined4 *)(param_2 + 0x130);
    param_1[0x12] = *(undefined4 *)(param_2 + 0x134);
  }
  else {
    if (iVar11 == 2) {
      *param_1 = 1;
      param_1[0xd] = *(undefined4 *)(param_2 + 0x84);
      param_1[0xe] = *(undefined4 *)(param_2 + 0x88);
      param_1[0xf] = *(undefined4 *)(param_2 + 0x8c);
    }
    else {
      if (iVar11 != 3) goto LAB_005c1f57;
      *param_1 = 2;
      param_1[0xd] = *(undefined4 *)(param_2 + 0x84);
      param_1[0xe] = *(undefined4 *)(param_2 + 0x88);
      param_1[0xf] = *(undefined4 *)(param_2 + 0x8c);
      param_1[0x10] = *(undefined4 *)(param_2 + 0x138);
      param_1[0x11] = *(undefined4 *)(param_2 + 0x13c);
      param_1[0x12] = *(undefined4 *)(param_2 + 0x140);
      fVar1 = *(float *)(param_2 + 0x144) * DAT_00666df4 * 0.011111111;
      param_1[0x19] = fVar1;
      param_1[0x18] = fVar1;
      param_1[0x14] = *(undefined4 *)(param_2 + 0x148);
    }
    param_1[0x15] = *(undefined4 *)(param_2 + 300);
    param_1[0x16] = *(undefined4 *)(param_2 + 0x130);
    param_1[0x17] = *(undefined4 *)(param_2 + 0x134);
    param_1[0x13] = 0x5f7fffff;
  }
LAB_005c1f57:
  fVar1 = *(float *)(param_2 + 0x100);
  fVar3 = *(float *)(param_2 + 0x104);
  fVar4 = *(float *)(param_2 + 0x108);
  fVar5 = *(float *)(param_2 + 0x110);
  fVar6 = *(float *)(param_2 + 0x114);
  fVar7 = *(float *)(param_2 + 0x118);
  fVar8 = *(float *)(param_2 + 0x11c);
  fVar9 = *(float *)(param_2 + 0x120);
  fVar10 = *(float *)(param_2 + 0x124);
  param_1[0xb] = *(float *)(param_2 + 0x10c) * fVar1;
  param_1[10] = fVar4 * fVar1;
  param_1[2] = fVar6 * fVar1;
  param_1[1] = fVar5 * fVar1;
  param_1[3] = fVar7 * fVar1;
  param_1[5] = fVar8 * fVar1;
  param_1[6] = fVar9 * fVar1;
  fVar10 = fVar10 * fVar1;
  param_1[7] = fVar10;
  param_1[9] = fVar3 * fVar1;
  return CONCAT31((int3)((uint)fVar10 >> 8),1);
}


