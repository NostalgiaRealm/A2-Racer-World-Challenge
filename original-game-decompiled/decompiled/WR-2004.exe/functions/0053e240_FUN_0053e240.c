
/* ==== FUN_0053e240 @ 0053e240 ==== 
 * signature: undefined FUN_0053e240(void)
 * body: 0053e240-0053e448
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0053e240(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_EDX;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [9];
  
  iVar4 = *(int *)(param_1 + 0x98);
  if ((iVar4 == 0) || (*(short *)(iVar4 + 0xc) == 0)) {
    return;
  }
  puVar9 = &DAT_006589b4;
  puVar10 = local_24;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  fVar1 = *param_2;
  fVar2 = *(float *)(param_1 + 0xa0);
  fVar3 = *(float *)(iVar4 + 0x14);
  iVar7 = __ftol();
  if (*(char *)(param_1 + 0xa9) == '\0') {
    if ((int)(*(ushort *)(iVar4 + 0xc) - 1) <= iVar7) {
      *(undefined1 *)(param_1 + 0xa9) = 1;
      return;
    }
    uVar11 = FUN_0053da40(iVar7 + 1);
    iVar5 = (int)uVar11;
    iVar6 = FUN_0053da40((int)((ulonglong)uVar11 >> 0x20));
    local_30 = *(undefined4 *)(iVar5 + 0x2c);
    local_2c = *(undefined4 *)(iVar5 + 0x30);
    local_28 = *(undefined4 *)(iVar5 + 0x34);
    fVar1 = ((fVar1 - fVar2) - *(float *)(iVar4 + 0x14) * (float)iVar7) * (1.0 / fVar3);
    puVar9 = (undefined4 *)(iVar5 + 8);
    puVar10 = local_24;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    FUN_0053dd70(fVar1,iVar6 + 0x2c,&local_30);
    FUN_0053ddc0(fVar1,extraout_EDX + 8,local_24);
    uVar8 = local_2c;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
    if ((*(uint *)(iVar4 + 8) >> 3 & 1) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x6c);
    }
    *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) & 0xfe;
    *(float *)(param_1 + 0xa0) = *param_2;
    *(undefined1 *)(param_1 + 0xa9) = 0;
    iVar4 = FUN_0053da40(0);
    local_30 = *(undefined4 *)(iVar4 + 0x2c);
    uVar8 = *(undefined4 *)(iVar4 + 0x30);
    local_28 = *(undefined4 *)(iVar4 + 0x34);
    puVar9 = (undefined4 *)(iVar4 + 8);
    puVar10 = local_24;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    FUN_0049e9f0();
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
  if ((*(uint *)(iVar4 + 8) >> 3 & 1) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x6c);
  }
  *(undefined4 *)(iVar4 + 0x50) = local_30;
  *(undefined4 *)(iVar4 + 0x54) = uVar8;
  *(undefined4 *)(iVar4 + 0x58) = local_28;
  iVar4 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
  if ((*(uint *)(iVar4 + 8) >> 3 & 1) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x6c);
  }
  puVar9 = local_24;
  puVar10 = (undefined4 *)(iVar4 + 0x2c);
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
  if ((*(uint *)(iVar4 + 8) >> 3 & 1) == 0) {
    (**(code **)(_DAT_00000000 + 0x60))(0,1);
    return;
  }
  (**(code **)(**(int **)(iVar4 + 0x6c) + 0x60))(0,1);
  return;
}


