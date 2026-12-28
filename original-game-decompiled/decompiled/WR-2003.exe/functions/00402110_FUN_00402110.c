
/* ==== FUN_00402110 @ 00402110 ==== 
 * signature: undefined FUN_00402110(void)
 * body: 00402110-0040212c
 */

void FUN_00402110(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[1] != 0) {
      *(undefined4 *)(param_1[1] + 8) = 0;
    }
    (**(code **)*param_1)(1);
  }
  return;
}


