
/* ==== FUN_005b62d0 @ 005b62d0 ==== 
 * signature: undefined FUN_005b62d0(void)
 * body: 005b62d0-005b635d
 */

void __fastcall FUN_005b62d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_00615e00;
  FUN_00423dd0(param_1[4]);
  if (param_1[2] != 0) {
    puVar1 = (undefined4 *)param_1[2];
    puVar1[1] = puVar1[1] + -1;
    if ((puVar1[1] == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  FUN_0058ef10();
  return;
}


