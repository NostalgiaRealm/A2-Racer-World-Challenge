
/* ==== FUN_00424500 @ 00424500 ==== 
 * signature: undefined FUN_00424500(void)
 * body: 00424500-004245a9
 */

void __thiscall FUN_00424500(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar2 = *(int *)(param_1 + 4);
  iVar5 = (*(uint *)(param_1 + 8) & 0xffffff) * 2;
  if (iVar5 - iVar2 != 0 && iVar2 <= iVar5) {
    FUN_00424460(iVar2 * 2 + 2);
  }
  uVar3 = *(uint *)(param_1 + 8);
  uVar8 = *(uint *)(param_1 + 4);
  uVar6 = uVar8 & param_3;
  puVar1 = (uint *)(*(int *)(param_1 + 0xc) + uVar6 * 8);
  *(uint *)(param_1 + 8) = (uVar3 + 1 ^ uVar3) & 0xffffff ^ uVar3;
  uVar3 = puVar1[1];
  uVar7 = uVar6;
  while (uVar3 != 0) {
    uVar4 = *puVar1;
    uVar8 = uVar4 & uVar8;
    if ((int)uVar7 < (int)uVar8) {
      puVar1[1] = param_2;
      *puVar1 = param_3;
      uVar7 = uVar8;
      param_2 = uVar3;
      param_3 = uVar4;
    }
    uVar8 = *(uint *)(param_1 + 4);
    uVar6 = uVar6 + 1 & uVar8;
    puVar1 = (uint *)(*(int *)(param_1 + 0xc) + uVar6 * 8);
    uVar3 = *(uint *)(*(int *)(param_1 + 0xc) + 4 + uVar6 * 8);
  }
  *(uint *)(*(int *)(param_1 + 0xc) + 4 + uVar6 * 8) = param_2;
  *(uint *)(*(int *)(param_1 + 0xc) + uVar6 * 8) = param_3;
  return;
}


