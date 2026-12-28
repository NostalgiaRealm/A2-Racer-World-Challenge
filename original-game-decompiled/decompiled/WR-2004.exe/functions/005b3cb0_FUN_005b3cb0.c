
/* ==== FUN_005b3cb0 @ 005b3cb0 ==== 
 * signature: undefined FUN_005b3cb0(void)
 * body: 005b3cb0-005b3cee
 */

undefined4 * __thiscall FUN_005b3cb0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[5];
  *param_1 = &PTR_FUN_00613f2c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_1 = &PTR_FUN_00613f3c;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


