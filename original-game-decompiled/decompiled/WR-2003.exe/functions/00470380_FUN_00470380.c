
/* ==== FUN_00470380 @ 00470380 ==== 
 * signature: undefined FUN_00470380(void)
 * body: 00470380-004703e7
 */

undefined4 * __thiscall
FUN_00470380(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_00614338;
  param_1[1] = param_3;
  if (param_3 != (undefined4 *)0x0) {
    param_3[1] = param_3[1] + 1;
  }
  param_1[3] = param_5;
  param_1[2] = param_4;
  FUN_00478090(&stack0x00000014);
  param_1[5] = 0;
  param_1[6] = param_2;
  *param_1 = &PTR_FUN_0061749c;
  if (param_3 != (undefined4 *)0x0) {
    piVar1 = param_3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_3)(1);
    }
  }
  FUN_004780a0();
  return param_1;
}


