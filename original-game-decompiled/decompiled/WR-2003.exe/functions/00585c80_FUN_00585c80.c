
/* ==== FUN_00585c80 @ 00585c80 ==== 
 * signature: undefined FUN_00585c80(void)
 * body: 00585c80-00585cb8
 */

void __thiscall FUN_00585c80(int param_1,undefined4 param_2)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x58))(param_2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


