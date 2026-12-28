
/* ==== FUN_00476d90 @ 00476d90 ==== 
 * signature: undefined FUN_00476d90(void)
 * body: 00476d90-00476dec
 */

undefined4 * __thiscall
FUN_00476d90(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6)

{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 3) = param_4;
  *(undefined1 *)((int)param_1 + 0xd) = param_5;
  *(undefined1 *)((int)param_1 + 0xe) = param_6;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00615f7c;
  param_1[4] = param_2;
  param_1[5] = param_3;
  if (param_3 != (undefined4 *)0x0) {
    param_3[1] = param_3[1] + 1;
  }
  *param_1 = &PTR_FUN_00617878;
  if (param_3 != (undefined4 *)0x0) {
    piVar1 = param_3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_3[1] = 0xffffffff;
      (**(code **)*param_3)(1);
    }
  }
  return param_1;
}


