
/* ==== FUN_00432a90 @ 00432a90 ==== 
 * signature: undefined FUN_00432a90(void)
 * body: 00432a90-00432ad9
 */

void __thiscall FUN_00432a90(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  DAT_0063cc1c = DAT_0063cc1c + 1;
  if ((param_3 != 0) && (piVar1 = *(int **)(param_1 + 0x14), piVar1 != (int *)0x0)) {
    if (param_1 != 0) {
      (**(code **)(*piVar1 + 0x18))(param_1 + 0x20);
      return;
    }
    (**(code **)(*piVar1 + 0x18))(0);
    return;
  }
  (*(code *)**(undefined4 **)(param_1 + 0x20))();
  return;
}


