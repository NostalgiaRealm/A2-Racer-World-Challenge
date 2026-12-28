
/* ==== FUN_00486e80 @ 00486e80 ==== 
 * signature: undefined FUN_00486e80(void)
 * body: 00486e80-00486f49
 */

void FUN_00486e80(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar6 = (undefined4 *)(**(int **)(param_2 + 0x38) + *(int *)(param_2 + 0x2c));
  uVar3 = **(uint **)(param_1 + 0x30);
  if ((param_3 < uVar3) && (param_4 < **(uint **)(param_1 + 0x34))) {
    puVar1 = (undefined4 *)
             ((uVar3 * param_4 + param_3) * *(int *)(param_1 + 0x40) + **(int **)(param_1 + 0x38) +
             *(int *)(param_1 + 0x2c));
    param_4 = **(uint **)(param_1 + 0x34) - param_4;
    uVar2 = uVar3 - param_3;
    if (**(uint **)(param_2 + 0x30) < uVar3 - param_3) {
      uVar2 = **(uint **)(param_2 + 0x30);
    }
    if (**(uint **)(param_2 + 0x34) < param_4) {
      param_4 = **(uint **)(param_2 + 0x34);
    }
    for (; param_4 != 0; param_4 = param_4 - 1) {
      puVar5 = puVar1;
      puVar7 = puVar6;
      for (uVar3 = uVar2 & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      }
      for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      puVar1 = (undefined4 *)((int)puVar1 + **(int **)(param_1 + 0x30) * *(int *)(param_1 + 0x40));
      puVar6 = (undefined4 *)((int)puVar6 + **(int **)(param_2 + 0x30) * *(int *)(param_2 + 0x40));
    }
  }
  *(int *)(param_2 + 0x44) = *(int *)(param_2 + 0x44) + 1;
  return;
}


