
/* ==== FUN_0042a5f0 @ 0042a5f0 ==== 
 * signature: undefined FUN_0042a5f0(void)
 * body: 0042a5f0-0042a97d
 */

void __thiscall FUN_0042a5f0(uint *param_1,int param_2,ushort *param_3)

{
  short *psVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  
  *(uint **)(param_2 + 0xc) = param_1;
  psVar1 = (short *)(*(int *)(*(int *)(param_2 + 8) + 0xa4) + 0x10);
  *psVar1 = *psVar1 + 1;
  uVar12 = (uint)*(ushort *)((int)param_1 + 0x1e);
  uVar14 = (uint)*(ushort *)((int)param_1 + 0xe);
  fVar4 = *(float *)(*(int *)(param_2 + 8) + 0xf8);
  uVar13 = 0;
  fVar5 = *(float *)(*(int *)(param_2 + 8) + 0xfc);
  while (uVar14 = uVar14 - 1, 0 < (int)uVar14) {
    iVar11 = *(int *)(param_1[4] + uVar14 * 4);
    fVar2 = *(float *)(iVar11 + 0x84);
    fVar3 = *(float *)(iVar11 + 0x88);
    FUN_00423b40(iVar11 + 0x110);
    FUN_00428df0(iVar11 + 0xd0,iVar11 + 0xe0,((fVar4 - fVar2) + fVar5) - fVar3);
    FUN_004365f0();
    *(undefined1 *)(iVar11 + 0x7d) = 0;
    *(undefined2 *)(iVar11 + 0x80) = 0;
    uVar13 = uVar13 | (uint)(1.0 - (*(float *)(iVar11 + 200) * *(float *)(iVar11 + 200) +
                                   *(float *)(iVar11 + 0xc4) * *(float *)(iVar11 + 0xc4) +
                                   *(float *)(iVar11 + 0xc0) * *(float *)(iVar11 + 0xc0)));
  }
  iVar11 = *(int *)param_1[4];
  fVar2 = *(float *)(iVar11 + 0x84);
  fVar3 = *(float *)(iVar11 + 0x88);
  FUN_00423b40(iVar11 + 0x110);
  FUN_00428df0(iVar11 + 0xd0,iVar11 + 0xe0,((fVar4 - fVar2) + fVar5) - fVar3);
  FUN_004365f0();
  *(undefined1 *)(iVar11 + 0x7d) = 0;
  *(undefined2 *)(iVar11 + 0x80) = 0;
  if ((int)((uint)(1.0 - (*(float *)(iVar11 + 200) * *(float *)(iVar11 + 200) +
                         *(float *)(iVar11 + 0xc4) * *(float *)(iVar11 + 0xc4) +
                         *(float *)(iVar11 + 0xc0) * *(float *)(iVar11 + 0xc0))) | uVar13) < 0) {
    uVar13 = *param_1 & 0xfffff7ff | 0x400;
  }
  else {
    uVar13 = *param_1;
    uVar13 = ((int)(uVar13 << 0x14) >> 0x12 ^ uVar13) & 0x3000 ^ uVar13;
    *param_1 = uVar13;
    if ((uVar13 & 0x3000) != 0) {
      uVar13 = (uint)*(ushort *)((int)param_1 + 0xe);
      while (uVar13 = uVar13 - 1, -1 < (int)uVar13) {
        FUN_00436980();
      }
    }
    uVar13 = *param_1 & 0xfffff3ff;
  }
  *param_1 = uVar13;
  iVar11 = *(int *)(param_2 + 8);
  *(short *)(iVar11 + 0x118) = *(short *)(iVar11 + 0x118) + -1;
  bVar15 = *(short *)(iVar11 + 0x118) == 0;
  if (bVar15) {
    FUN_0043fca0();
    sVar10 = __ftol();
    *(short *)(iVar11 + 0x118) = 0xf - sVar10;
  }
  while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
    puVar6 = *(undefined4 **)(param_1[8] + uVar12 * 4);
    (**(code **)(*(int *)*puVar6 + 0x10))(param_2,puVar6 + 1);
  }
  uVar13 = (uint)*(ushort *)((int)param_1 + 0xe);
  while (uVar13 = uVar13 - 1, -1 < (int)uVar13) {
    uVar7 = *(undefined4 *)(param_1[4] + uVar13 * 4);
    if (*param_3 <= param_3[1]) {
      FUN_00428ee0();
    }
    *(undefined4 *)(*(int *)(param_3 + 2) + (uint)param_3[1] * 4) = uVar7;
    param_3[1] = param_3[1] + 1;
  }
  if (bVar15) {
    FUN_0042a510(*(undefined4 *)(param_2 + 8));
  }
  uVar13 = (uint)*(ushort *)((int)param_1 + 0xe);
  while (uVar13 = uVar13 - 1, -1 < (int)uVar13) {
    uVar14 = (uint)*(ushort *)(*(int *)(param_1[4] + uVar13 * 4) + 0x6e);
    while (uVar14 = uVar14 - 1, -1 < (int)uVar14) {
      FUN_004327f0();
    }
  }
  if ((*param_1 & 0x300) != 0) {
    uVar13 = (uint)*(ushort *)((int)param_1 + 0x1e);
    while (uVar13 = uVar13 - 1, -1 < (int)uVar13) {
      iVar11 = *(int *)(param_1[8] + uVar13 * 4);
      if (iVar11 != 0) {
        FUN_0043af90();
        thunk_FUN_00479b20(iVar11);
      }
    }
    puVar8 = (uint *)param_1[8];
    if (puVar8 != param_1 + 9) {
      if (puVar8 != (uint *)0x0) {
        thunk_FUN_00479b20(puVar8);
      }
      param_1[8] = 0;
      *(undefined2 *)(param_1 + 7) = 0;
    }
    *(undefined2 *)((int)param_1 + 0x1e) = 0;
    FUN_00429160();
    iVar11 = FUN_004294a0();
    if (iVar11 != 0) {
      uVar13 = (uint)*(ushort *)((int)param_1 + 0x1e);
      while (uVar13 = uVar13 - 1, -1 < (int)uVar13) {
        iVar9 = *(int *)(param_1[8] + uVar13 * 4);
        if (iVar9 != 0) {
          FUN_0043af90();
          thunk_FUN_00479b20(iVar9);
        }
      }
      FUN_0043af90();
      FUN_00429370(iVar11);
      FUN_00429160();
    }
    *param_1 = *param_1 & 0xfffffcff;
  }
  psVar1 = (short *)(*(int *)(*(int *)(param_2 + 8) + 0xa4) + 0x10);
  *psVar1 = *psVar1 + -1;
  FUN_00423740();
  return;
}


