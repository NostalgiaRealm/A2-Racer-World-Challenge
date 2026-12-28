
/* ==== FUN_004466b0 @ 004466b0 ==== 
 * signature: undefined FUN_004466b0(void)
 * body: 004466b0-00446794
 */

bool __thiscall FUN_004466b0(int param_1,float *param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar4 = *(undefined4 **)(param_5 + 8);
  iVar6 = *(int *)(param_1 + 4) * 4;
  uVar3 = (uint)((int)puVar4 + iVar6 + 0x1f) & 0xffffffe0;
  if (uVar3 < *(uint *)(param_5 + 0xc)) {
    *(uint *)(param_5 + 8) = uVar3;
  }
  else {
    puVar4 = (undefined4 *)FUN_00423790(iVar6);
  }
  puVar7 = puVar4;
  for (uVar3 = *(uint *)(param_1 + 4) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar7 = 0;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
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
      puVar4[iVar6] = 1;
      param_2 = param_2 + 1;
      *(float *)(*(int *)(param_1 + 0x14) + iVar6 * 4) = fVar1;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      if ((puVar4[iVar6] == 0) && (iVar5 = FUN_00443b30(iVar6), iVar5 == 0)) {
        return false;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 4));
  }
  return !bVar2;
}


