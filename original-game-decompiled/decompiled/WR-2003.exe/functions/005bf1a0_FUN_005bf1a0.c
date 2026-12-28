
/* ==== FUN_005bf1a0 @ 005bf1a0 ==== 
 * signature: undefined FUN_005bf1a0(void)
 * body: 005bf1a0-005bf1de
 */

undefined4 * __thiscall FUN_005bf1a0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[5];
  *param_1 = &PTR_FUN_0061fe0c;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  *param_1 = &PTR_FUN_0061fe1c;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


