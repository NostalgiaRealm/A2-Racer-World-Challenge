
/* ==== FUN_004f4260 @ 004f4260 ==== 
 * signature: undefined FUN_004f4260(void)
 * body: 004f4260-004f4276
 */

void __fastcall FUN_004f4260(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (param_1[1] = 0xffffffff, param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return;
}


