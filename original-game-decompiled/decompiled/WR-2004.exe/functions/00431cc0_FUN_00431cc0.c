
/* ==== FUN_00431cc0 @ 00431cc0 ==== 
 * signature: undefined FUN_00431cc0(void)
 * body: 00431cc0-00431cfa
 */

void __thiscall FUN_00431cc0(int param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  DAT_0062eacc = DAT_0062eacc + 1;
  if ((param_3 != 0) && (*(int **)(param_1 + 0x14) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x18))(param_1 + 0x20);
    return;
  }
  (*(code *)**(undefined4 **)(param_1 + 0x20))();
  return;
}


