
/* ==== FUN_004a7330 @ 004a7330 ==== 
 * signature: undefined FUN_004a7330(void)
 * body: 004a7330-004a743d
 */

void __thiscall FUN_004a7330(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if ((((*(char *)(*(int *)(param_2 + 0xc) + 0x40) != '\0') &&
       (iVar1 = *(int *)(param_1 + 0x9c), iVar1 != 0)) && (*(char *)(iVar1 + 0x30) != '\0')) &&
     (((*(uint *)(param_1 + 8) >> 3 & 1) != 0 && (*(int *)(param_1 + 0x6c) != 0)))) {
    if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
      FUN_00491410();
    }
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x6c);
    }
    *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar1 + 0x8c);
    *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0x90);
    *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar1 + 0x94);
    iVar1 = *(int *)(param_1 + 0x9c);
    if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
      FUN_00491410();
    }
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x6c);
    }
    puVar5 = (undefined4 *)(iVar1 + 0x68);
    puVar6 = (undefined4 *)(iVar2 + 0x2c);
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = *(int **)(param_1 + 0x6c);
    }
    (**(code **)(*piVar4 + 0x60))(0xbf800000,1);
    if (((*(int **)(param_1 + 0x2c) != (int *)0x0) && (*(int *)(param_1 + 0x6c) != 0)) &&
       (*(int *)(param_1 + 0x30) == 1)) {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x24))(param_1);
    }
  }
  return;
}


