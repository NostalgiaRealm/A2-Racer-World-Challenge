
/* ==== FUN_005d39f0 @ 005d39f0 ==== 
 * signature: undefined FUN_005d39f0(void)
 * body: 005d39f0-005d3b1f
 */

void __thiscall FUN_005d39f0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_14c [332];
  
  if (param_3 == 0) {
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 0x94) + param_2 * 4) + 100) = 0;
    piVar1 = *(int **)(param_1 + 0xb0 + param_2 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x18))(1);
    }
    *(undefined4 *)(param_1 + 0xb0 + param_2 * 4) = 0;
    return;
  }
  if (*(int *)(param_1 + 0xb0 + param_2 * 4) == 0) {
    iVar2 = *(int *)(param_1 + 0x14 + param_2 * 4);
    FUN_005d18c0();
    FUN_005d1bb0(iVar2);
    FUN_005d1bc0(*(undefined4 *)(param_1 + 0x10));
    FUN_005d1bf0(0);
    FUN_005d1c10(1);
    FUN_005d1c10(2);
    FUN_005d1bd0(0);
    FUN_005d1bd0(1);
    FUN_005d1bd0(2);
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
    iVar2 = *(int *)(iVar2 + 0x98);
    *(undefined4 *)(iVar2 + 0xb0) = *(undefined4 *)(iVar3 + 0xb0);
    *(undefined4 *)(iVar2 + 0xb4) = *(undefined4 *)(iVar3 + 0xb4);
    *(undefined4 *)(iVar2 + 0xb8) = *(undefined4 *)(iVar3 + 0xb8);
    *(undefined4 *)(iVar2 + 0xbc) = *(undefined4 *)(iVar3 + 0xbc);
    uVar4 = FUN_005d1c30(local_14c);
    *(undefined4 *)(param_1 + 0xb0 + param_2 * 4) = uVar4;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 0x94) + param_2 * 4) + 100) = uVar4
    ;
  }
  return;
}


