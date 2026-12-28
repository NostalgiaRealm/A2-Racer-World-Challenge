
/* ==== FUN_0043fac0 @ 0043fac0 ==== 
 * signature: undefined FUN_0043fac0(void)
 * body: 0043fac0-0043fae8
 */

void __thiscall FUN_0043fac0(ushort *param_1,undefined4 param_2)

{
  if (*param_1 <= param_1[1]) {
    FUN_00429870();
  }
  *(undefined4 *)(*(int *)(param_1 + 2) + (uint)param_1[1] * 4) = param_2;
  param_1[1] = param_1[1] + 1;
  return;
}


