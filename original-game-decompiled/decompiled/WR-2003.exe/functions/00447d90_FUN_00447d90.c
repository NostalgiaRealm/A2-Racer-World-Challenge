
/* ==== FUN_00447d90 @ 00447d90 ==== 
 * signature: undefined FUN_00447d90(void)
 * body: 00447d90-00447e76
 */

bool __thiscall FUN_00447d90(int param_1,float *param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  piVar4 = *(int **)(param_5 + 8);
  iVar6 = *(int *)(param_1 + 4) * 4;
  uVar3 = (uint)((int)piVar4 + iVar6 + 0x1f) & 0xffffffe0;
  if (uVar3 < *(uint *)(param_5 + 0xc)) {
    *(uint *)(param_5 + 8) = uVar3;
  }
  else {
    piVar4 = (int *)FUN_00423f50(iVar6);
  }
  piVar7 = piVar4;
  for (uVar3 = *(uint *)(param_1 + 4) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)piVar7 = 0;
    piVar7 = (int *)((int)piVar7 + 1);
  }
  bVar2 = false;
  if (0 < param_4) {
    param_3 = param_3 - (int)param_2;
    do {
      fVar1 = *param_2;
      iVar6 = *(int *)((int)param_2 + param_3);
      if (*(float *)(*(int *)(*(int *)(param_1 + 0x28) + iVar6 * 4) + 0x6c) *
          *(float *)(param_1 + 0x18) * fVar1 < *(float *)(*(int *)(param_1 + 0x1c) + 0xc4) * 0.01) {
        bVar2 = true;
      }
      piVar4[iVar6] = 1;
      param_2 = param_2 + 1;
      *(float *)(*(int *)(param_1 + 0x14) + iVar6 * 4) = fVar1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      if ((*piVar4 == 0) && (iVar5 = FUN_004452a0(iVar6), iVar5 == 0)) {
        return false;
      }
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar6 < *(int *)(param_1 + 4));
  }
  return !bVar2;
}


