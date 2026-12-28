
/* ==== FUN_005438f0 @ 005438f0 ==== 
 * signature: undefined FUN_005438f0(void)
 * body: 005438f0-00543b15
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005438f0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [9];
  
  iVar3 = *(int *)(param_1 + 0x98);
  if ((iVar3 == 0) || (*(short *)(iVar3 + 0xc) == 0)) {
    return;
  }
  local_30 = 0;
  puVar6 = &DAT_00667038;
  puVar7 = local_24;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  local_2c = 0;
  local_28 = 0;
  fVar1 = *param_2;
  fVar2 = *(float *)(param_1 + 0xa0);
  iVar5 = __ftol();
  if (*(char *)(param_1 + 0xa9) == '\0') {
    if ((int)(*(ushort *)(iVar3 + 0xc) - 1) <= iVar5) {
      *(undefined1 *)(param_1 + 0xa9) = 1;
      return;
    }
    iVar3 = FUN_005430c0(iVar5 + 1);
    iVar4 = FUN_005430c0(iVar5);
    fVar1 = ((fVar1 - fVar2) - *(float *)(*(int *)(param_1 + 0x98) + 0x14) * (float)iVar5) /
            *(float *)(*(int *)(param_1 + 0x98) + 0x14);
    local_30 = *(undefined4 *)(iVar3 + 0x2c);
    local_2c = *(undefined4 *)(iVar3 + 0x30);
    local_28 = *(undefined4 *)(iVar3 + 0x34);
    puVar6 = (undefined4 *)(iVar3 + 8);
    puVar7 = local_24;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_00543400(fVar1,iVar4 + 0x2c,&local_30);
    FUN_00543450(fVar1,iVar4 + 8,local_24);
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
    if ((*(uint *)(iVar3 + 8) >> 3 & 1) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x6c);
    }
    *(ushort *)(iVar3 + 0x14) = *(ushort *)(iVar3 + 0x14) & 0xfffe;
    *(float *)(param_1 + 0xa0) = *param_2;
    *(undefined1 *)(param_1 + 0xa9) = 0;
    iVar3 = FUN_005430c0(0);
    local_30 = *(undefined4 *)(iVar3 + 0x2c);
    local_2c = *(undefined4 *)(iVar3 + 0x30);
    local_28 = *(undefined4 *)(iVar3 + 0x34);
    puVar6 = (undefined4 *)(iVar3 + 8);
    puVar7 = local_24;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_004a0d20();
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
  if ((*(uint *)(iVar3 + 8) >> 3 & 1) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x6c);
  }
  *(undefined4 *)(iVar3 + 0x50) = local_30;
  *(undefined4 *)(iVar3 + 0x54) = local_2c;
  *(undefined4 *)(iVar3 + 0x58) = local_28;
  iVar3 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
  if ((*(uint *)(iVar3 + 8) >> 3 & 1) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x6c);
  }
  puVar6 = local_24;
  puVar7 = (undefined4 *)(iVar3 + 0x2c);
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x8c) + 8);
  if ((*(uint *)(iVar3 + 8) >> 3 & 1) == 0) {
    (**(code **)(_DAT_00000000 + 0x60))(0,1);
    return;
  }
  (**(code **)(**(int **)(iVar3 + 0x6c) + 0x60))(0,1);
  return;
}


