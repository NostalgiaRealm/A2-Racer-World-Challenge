
/* ==== FUN_004a4160 @ 004a4160 ==== 
 * signature: undefined FUN_004a4160(void)
 * body: 004a4160-004a41e8;004a41ea-004a425b
 */

void __thiscall FUN_004a4160(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  (**(code **)(**(int **)(param_1 + 0x9c) + 0x14))(param_2,param_3);
  if (((*(uint *)(param_1 + 8) >> 3 & 1) != 0) && (*(int *)(param_1 + 0x6c) != 0)) {
    iVar1 = *(int *)(param_1 + 0x9c);
    if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
      FUN_00491410();
    }
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x6c);
    }
    *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(iVar1 + 0x8c);
    *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar1 + 0x90);
    *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar1 + 0x94);
    iVar1 = *(int *)(param_1 + 0x9c);
    if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
      FUN_00491410();
    }
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x6c);
    }
    puVar5 = (undefined4 *)(iVar1 + 0x68);
    puVar6 = (undefined4 *)(iVar3 + 0x2c);
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    uVar2 = **(undefined4 **)(*(int *)(param_1 + 0x28) + 0x50);
    if ((*(uint *)(param_1 + 8) >> 3 & 1) != 0) {
      FUN_0056bf90(uVar2,1);
      return;
    }
    FUN_0056bf90(uVar2,1);
  }
  return;
}


