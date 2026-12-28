
/* ==== FUN_0048f2d0 @ 0048f2d0 ==== 
 * signature: undefined FUN_0048f2d0(void)
 * body: 0048f2d0-0048f311
 */

void __thiscall FUN_0048f2d0(int param_1,char param_2)

{
  *(char *)(param_1 + 0x30) = param_2;
  if (*(code **)(param_1 + 4) != (code *)0x0) {
    (**(code **)(param_1 + 4))(0,param_1);
  }
  FUN_004320e0(param_2);
  if (param_2 != '\0') {
    FUN_00432150();
    return;
  }
  FUN_00432410();
  return;
}


