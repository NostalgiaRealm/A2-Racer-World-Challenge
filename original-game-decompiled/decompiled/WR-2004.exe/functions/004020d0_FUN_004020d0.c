
/* ==== FUN_004020d0 @ 004020d0 ==== 
 * signature: undefined FUN_004020d0(void)
 * body: 004020d0-004020ec
 */

void FUN_004020d0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[1] != 0) {
      *(undefined4 *)(param_1[1] + 8) = 0;
    }
    (**(code **)*param_1)(1);
  }
  return;
}


