
/* ==== FUN_00431d10 @ 00431d10 ==== 
 * signature: undefined FUN_00431d10(void)
 * body: 00431d10-00431d4a
 */

void __thiscall FUN_00431d10(int param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  DAT_0062eacc = DAT_0062eacc + 1;
  if ((param_3 != 0) && (*(int **)(param_1 + 0x14) != (int *)0x0)) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))(param_1 + 0x20);
    return;
  }
  (*(code *)**(undefined4 **)(param_1 + 0x20))();
  return;
}


