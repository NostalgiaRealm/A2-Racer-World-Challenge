
/* ==== FUN_005c8210 @ 005c8210 ==== 
 * signature: undefined FUN_005c8210(void)
 * body: 005c8210-005c8338
 */

void __thiscall FUN_005c8210(int param_1,int param_2,int param_3)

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
    FUN_005c6150();
    FUN_005c6440(iVar2);
    FUN_005c6450(*(undefined4 *)(param_1 + 0x10));
    FUN_005c6480(0);
    FUN_005c64a0(1);
    FUN_005c64a0(2);
    FUN_005c6460(0);
    FUN_005c6460(1);
    FUN_005c6460(2);
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
    iVar2 = *(int *)(iVar2 + 0x98);
    *(undefined4 *)(iVar2 + 0xb0) = *(undefined4 *)(iVar3 + 0xb0);
    *(undefined4 *)(iVar2 + 0xb4) = *(undefined4 *)(iVar3 + 0xb4);
    *(undefined4 *)(iVar2 + 0xb8) = *(undefined4 *)(iVar3 + 0xb8);
    *(undefined4 *)(iVar2 + 0xbc) = *(undefined4 *)(iVar3 + 0xbc);
    uVar4 = FUN_005c64c0(local_14c);
    *(undefined4 *)(param_1 + 0xb0 + param_2 * 4) = uVar4;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 0x94) + param_2 * 4) + 100) = uVar4
    ;
  }
  return;
}


