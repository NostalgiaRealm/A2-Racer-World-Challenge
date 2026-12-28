
/* ==== FUN_005b6530 @ 005b6530 ==== 
 * signature: undefined FUN_005b6530(void)
 * body: 005b6530-005b6596
 */

void __fastcall FUN_005b6530(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  piVar1 = *(int **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    if (((*(byte *)(param_1 + 4) & 0x20) == 0) &&
       (piVar1 = *(int **)(param_1 + 0x10), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x20))(piVar1,0,*(int *)(param_1 + 0x14));
    }
    (**(code **)(**(int **)(param_1 + 0x14) + 8))(*(int **)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if ((*(int *)(param_1 + 8) != 1) && (piVar1 = *(int **)(param_1 + 0x10), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


