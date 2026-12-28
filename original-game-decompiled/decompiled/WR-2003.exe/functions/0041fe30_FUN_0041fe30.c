
/* ==== FUN_0041fe30 @ 0041fe30 ==== 
 * signature: undefined FUN_0041fe30(void)
 * body: 0041fe30-0041fe97
 */

void __thiscall FUN_0041fe30(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  *param_1 = *param_2;
  param_1[5] = param_2[5];
  iVar5 = 1;
  param_1[10] = param_2[10];
  puVar6 = param_1;
  puVar2 = param_1;
  do {
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 4;
    if (0 < iVar5) {
      puVar3 = puVar2;
      puVar4 = puVar6;
      iVar7 = iVar5;
      do {
        uVar1 = *(undefined4 *)(((int)param_2 - (int)param_1) + (int)puVar4);
        iVar7 = iVar7 + -1;
        *puVar4 = *(undefined4 *)(((int)param_2 - (int)param_1) + -0x10 + (int)(puVar3 + 4));
        *puVar3 = uVar1;
        puVar3 = puVar3 + 4;
        puVar4 = puVar4 + 1;
      } while (iVar7 != 0);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 3);
  return;
}


