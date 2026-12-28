
/* ==== FUN_004ce720 @ 004ce720 ==== 
 * signature: undefined FUN_004ce720(void)
 * body: 004ce720-004ce958
 */

void __thiscall FUN_004ce720(int param_1,float *param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  char cVar5;
  undefined3 uVar6;
  uint uVar7;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar2 = *param_2;
  fVar4 = fVar2 - *(float *)(param_1 + 0x9c);
  piVar1 = (int *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0x98) * 0xc);
  uVar6 = (undefined3)((uint)piVar1 >> 8);
  if (*(char *)(*(int *)(param_1 + 0xc0) + 8 + *(int *)(param_1 + 0x98) * 0xc) == '\0') {
    if (*(float *)(param_1 + 0xa4) < fVar4) {
      *(undefined1 *)(piVar1 + 2) = 1;
      *(undefined1 *)(*(int *)(*(int *)(*piVar1 + 8) + 0x88) + 0x170) = 1;
      if (piVar1[1] != 0) {
        FUN_004cd4d0(CONCAT31(uVar6,(char)piVar1[2]));
      }
      *(float *)(param_1 + 0x9c) = fVar2;
    }
  }
  else if (*(float *)(param_1 + 0xa0) < fVar4) {
    *(undefined1 *)(piVar1 + 2) = 0;
    *(undefined1 *)(*(int *)(*(int *)(*piVar1 + 8) + 0x88) + 0x170) = 0;
    if (piVar1[1] != 0) {
      FUN_004cd4d0(CONCAT31(uVar6,(char)piVar1[2]));
    }
    uVar7 = *(int *)(param_1 + 0x98) + 1;
    *(float *)(param_1 + 0x9c) = fVar2;
    *(uint *)(param_1 + 0x98) = uVar7;
    if (uVar7 == *(ushort *)(param_1 + 0xc4)) {
      *(undefined4 *)(param_1 + 0x98) = 0;
    }
  }
  if ((*(char *)(param_1 + 0x94) != '\0') && (*(int *)(param_1 + 0xa8) != 0)) {
    local_1c = 1.0 / *(float *)(*(int *)((int)param_2[3] + 0x5c) + 0x24);
    iVar3 = *(int *)(param_1 + 0xbc);
    local_24 = *(float *)(iVar3 + 0x84) * local_1c;
    local_20 = *(float *)(iVar3 + 0x8c) * local_1c;
    local_1c = *(float *)(iVar3 + 0x88) * local_1c;
    if (param_2[1] == 0.0) {
      local_10 = 0.0001;
    }
    else {
      local_10 = param_2[1];
    }
    local_c = local_24 - *(float *)(param_1 + 0xb0);
    local_8 = local_20 - *(float *)(param_1 + 0xb4);
    local_4 = local_1c - *(float *)(param_1 + 0xb8);
    *(float *)(param_1 + 0xb0) = local_24;
    *(float *)(param_1 + 0xb4) = local_20;
    *(float *)(param_1 + 0xb8) = local_1c;
    local_10 = 1.0 / local_10;
    local_18 = local_10 * local_c;
    local_14 = local_8 * local_10;
    local_10 = local_4 * local_10;
    FUN_004b1d20(&local_24);
    FUN_004b1d50(&local_18);
    cVar5 = (**(code **)(**(int **)(param_1 + 0xa8) + 0x2c))();
    if (cVar5 == '\0') {
      FUN_004b1940(1);
    }
  }
  FUN_004a0320(param_2);
  return;
}


