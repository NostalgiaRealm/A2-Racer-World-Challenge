
/* ==== FUN_0042b090 @ 0042b090 ==== 
 * signature: undefined FUN_0042b090(void)
 * body: 0042b090-0042b448
 */

void __thiscall FUN_0042b090(uint *param_1,int param_2,ushort *param_3)

{
  short *psVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  float fVar5;
  float fVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  short sVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  
  *(uint **)(param_2 + 0xc) = param_1;
  psVar1 = (short *)(*(int *)(*(int *)(param_2 + 8) + 0xa4) + 0x10);
  *psVar1 = *psVar1 + 1;
  fVar5 = *(float *)(*(int *)(param_2 + 8) + 0xf8);
  uVar12 = (uint)*(ushort *)((int)param_1 + 0x1e);
  uVar14 = (uint)*(ushort *)((int)param_1 + 0xe);
  uVar15 = 0;
  fVar6 = *(float *)(*(int *)(param_2 + 8) + 0xfc);
  while (uVar14 = uVar14 - 1, 0 < (int)uVar14) {
    iVar13 = *(int *)(param_1[4] + uVar14 * 4);
    fVar2 = *(float *)(iVar13 + 0x84);
    fVar3 = *(float *)(iVar13 + 0x88);
    FUN_004242f0(iVar13 + 0x110);
    FUN_00429780(iVar13 + 0xd0,iVar13 + 0xe0,((fVar5 - fVar2) + fVar6) - fVar3);
    FUN_004375e0();
    *(uint *)(iVar13 + 0x7c) = *(uint *)(iVar13 + 0x7c) & 0xffff00ff;
    *(undefined2 *)(iVar13 + 0x80) = 0;
    uVar15 = uVar15 | (uint)(1.0 - (*(float *)(iVar13 + 200) * *(float *)(iVar13 + 200) +
                                   *(float *)(iVar13 + 0xc4) * *(float *)(iVar13 + 0xc4) +
                                   *(float *)(iVar13 + 0xc0) * *(float *)(iVar13 + 0xc0)));
  }
  iVar13 = *(int *)param_1[4];
  fVar2 = *(float *)(iVar13 + 0x84);
  fVar3 = *(float *)(iVar13 + 0x88);
  FUN_004242f0(iVar13 + 0x110);
  FUN_00429780(iVar13 + 0xd0,iVar13 + 0xe0,((fVar5 - fVar2) + fVar6) - fVar3);
  FUN_004375e0();
  *(uint *)(iVar13 + 0x7c) = *(uint *)(iVar13 + 0x7c) & 0xffff00ff;
  *(undefined2 *)(iVar13 + 0x80) = 0;
  if ((int)((uint)(1.0 - (*(float *)(iVar13 + 200) * *(float *)(iVar13 + 200) +
                         *(float *)(iVar13 + 0xc4) * *(float *)(iVar13 + 0xc4) +
                         *(float *)(iVar13 + 0xc0) * *(float *)(iVar13 + 0xc0))) | uVar15) < 0) {
    *param_1 = *param_1 & 0xfffff7ff | 0x400;
    iVar13 = *(int *)(param_2 + 8);
    *(short *)(iVar13 + 0x118) = *(short *)(iVar13 + 0x118) + -1;
    sVar4 = *(short *)(iVar13 + 0x118);
  }
  else {
    uVar15 = *param_1;
    uVar15 = ((int)(uVar15 << 0x14) >> 0x12 ^ uVar15) & 0x3000 ^ uVar15;
    *param_1 = uVar15;
    if ((uVar15 & 0x3000) != 0) {
      uVar15 = (uint)*(ushort *)((int)param_1 + 0xe);
      while (uVar15 = uVar15 - 1, -1 < (int)uVar15) {
        FUN_004379c0();
      }
    }
    *param_1 = *param_1 & 0xfffff3ff;
    iVar13 = *(int *)(param_2 + 8);
    *(short *)(iVar13 + 0x118) = *(short *)(iVar13 + 0x118) + -1;
    sVar4 = *(short *)(iVar13 + 0x118);
  }
  if (sVar4 == 0) {
    FUN_00441230();
    sVar11 = __ftol();
    *(short *)(iVar13 + 0x118) = 0xf - sVar11;
  }
  while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
    puVar7 = *(undefined4 **)(param_1[8] + uVar12 * 4);
    (**(code **)(*(int *)*puVar7 + 0x10))(param_2,puVar7 + 1);
  }
  uVar15 = (uint)*(ushort *)((int)param_1 + 0xe);
  while (uVar15 = uVar15 - 1, -1 < (int)uVar15) {
    uVar8 = *(undefined4 *)(param_1[4] + uVar15 * 4);
    if (*param_3 <= param_3[1]) {
      FUN_00429870();
    }
    *(undefined4 *)(*(int *)(param_3 + 2) + (uint)param_3[1] * 4) = uVar8;
    param_3[1] = param_3[1] + 1;
  }
  if (sVar4 == 0) {
    FUN_0042af80(*(undefined4 *)(param_2 + 8));
  }
  uVar15 = (uint)*(ushort *)((int)param_1 + 0xe);
  while (uVar15 = uVar15 - 1, -1 < (int)uVar15) {
    uVar14 = (uint)*(ushort *)(*(int *)(param_1[4] + uVar15 * 4) + 0x6e);
    while (uVar14 = uVar14 - 1, -1 < (int)uVar14) {
      FUN_00433630();
    }
  }
  if ((*param_1 & 0x300) != 0) {
    uVar15 = (uint)*(ushort *)((int)param_1 + 0x1e);
    while (uVar15 = uVar15 - 1, -1 < (int)uVar15) {
      iVar13 = *(int *)(param_1[8] + uVar15 * 4);
      if (iVar13 != 0) {
        FUN_00423d60();
        FUN_00423dd0(iVar13);
      }
    }
    puVar9 = (uint *)param_1[8];
    if (puVar9 != param_1 + 9) {
      if (puVar9 != (uint *)0x0) {
        FUN_00423dd0(puVar9);
      }
      param_1[8] = 0;
      *(undefined2 *)(param_1 + 7) = 0;
    }
    *(undefined2 *)((int)param_1 + 0x1e) = 0;
    FUN_00429ad0();
    iVar13 = FUN_00429e50();
    if (iVar13 != 0) {
      uVar15 = (uint)*(ushort *)((int)param_1 + 0x1e);
      while (uVar15 = uVar15 - 1, -1 < (int)uVar15) {
        iVar10 = *(int *)(param_1[8] + uVar15 * 4);
        if (iVar10 != 0) {
          FUN_00423d60();
          FUN_00423dd0(iVar10);
        }
      }
      FUN_00423d60();
      FUN_00429d00(iVar13);
      FUN_00429ad0();
    }
    *param_1 = *param_1 & 0xfffffcff;
  }
  psVar1 = (short *)(*(int *)(*(int *)(param_2 + 8) + 0xa4) + 0x10);
  *psVar1 = *psVar1 + -1;
  FUN_00423ef0();
  return;
}


