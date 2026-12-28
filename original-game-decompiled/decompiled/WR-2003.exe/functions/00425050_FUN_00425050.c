
/* ==== FUN_00425050 @ 00425050 ==== 
 * signature: undefined FUN_00425050(void)
 * body: 00425050-0042510a
 */

void __thiscall FUN_00425050(int *param_1,uint param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  if (*param_1 <= param_1[2] * 2) {
    FUN_00424f80(*param_1 * 2);
  }
  uVar7 = param_1[1];
  uVar5 = uVar7 & param_4;
  puVar1 = (uint *)(param_1[3] + uVar5 * 0xc);
  param_1[2] = param_1[2] + 1;
  uVar2 = puVar1[1];
  uVar6 = uVar5;
  uVar4 = param_3;
  while (uVar2 != 0) {
    uVar3 = *puVar1;
    uVar7 = uVar3 & uVar7;
    param_3 = uVar4;
    if ((int)uVar6 < (int)uVar7) {
      param_3 = puVar1[2];
      puVar1[1] = param_2;
      puVar1[2] = uVar4;
      *puVar1 = param_4;
      uVar6 = uVar7;
      param_2 = uVar2;
      param_4 = uVar3;
    }
    uVar7 = param_1[1];
    uVar5 = uVar5 + 1 & uVar7;
    puVar1 = (uint *)(param_1[3] + uVar5 * 0xc);
    uVar4 = param_3;
    uVar2 = *(uint *)(param_1[3] + 4 + uVar5 * 0xc);
  }
  iVar8 = uVar5 * 0xc;
  *(uint *)(param_1[3] + 4 + iVar8) = param_2;
  *(uint *)(param_1[3] + 8 + iVar8) = uVar4;
  *(uint *)(param_1[3] + iVar8) = param_4;
  return;
}


