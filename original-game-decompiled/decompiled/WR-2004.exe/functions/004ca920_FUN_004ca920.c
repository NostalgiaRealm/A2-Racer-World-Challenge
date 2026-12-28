
/* ==== FUN_004ca920 @ 004ca920 ==== 
 * signature: undefined FUN_004ca920(void)
 * body: 004ca920-004cab48
 */

void __thiscall FUN_004ca920(int param_1,float *param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_8;
  float local_4;
  
  fVar6 = (float10)*param_2;
  fVar7 = fVar6 - (float10)*(float *)(param_1 + 0x9c);
  piVar1 = (int *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0x98) * 0xc);
  if ((char)piVar1[2] == '\0') {
    if ((float10)*(float *)(param_1 + 0xa4) < fVar7) {
      *(undefined1 *)(piVar1 + 2) = 1;
      *(undefined1 *)(*(int *)(*(int *)(*piVar1 + 8) + 0x88) + 0x170) = 1;
      if (piVar1[1] != 0) {
        fVar6 = (float10)FUN_004c9710((char)piVar1[2]);
      }
      *(float *)(param_1 + 0x9c) = (float)fVar6;
    }
  }
  else if ((float10)*(float *)(param_1 + 0xa0) < fVar7) {
    *(undefined1 *)(piVar1 + 2) = 0;
    *(undefined1 *)(*(int *)(*(int *)(*piVar1 + 8) + 0x88) + 0x170) = 0;
    if (piVar1[1] != 0) {
      fVar6 = (float10)FUN_004c9710((char)piVar1[2]);
    }
    *(float *)(param_1 + 0x9c) = (float)fVar6;
    uVar5 = *(int *)(param_1 + 0x98) + 1;
    *(uint *)(param_1 + 0x98) = uVar5;
    if (uVar5 == *(ushort *)(param_1 + 0xc4)) {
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
    fVar2 = *(float *)(param_1 + 0xb0);
    local_8 = local_20 - *(float *)(param_1 + 0xb4);
    local_4 = local_1c - *(float *)(param_1 + 0xb8);
    *(float *)(param_1 + 0xb0) = local_24;
    *(float *)(param_1 + 0xb4) = local_20;
    local_10 = 1.0 / local_10;
    *(float *)(param_1 + 0xb8) = local_1c;
    local_18 = local_10 * (local_24 - fVar2);
    local_14 = local_8 * local_10;
    local_10 = local_4 * local_10;
    FUN_004af140(&local_24);
    FUN_004af170(&local_1c);
    cVar4 = (**(code **)(**(int **)(param_1 + 0xa8) + 0x2c))();
    if (cVar4 == '\0') {
      FUN_004aedb0(1);
    }
  }
  FUN_0049dd70(param_2);
  return;
}


