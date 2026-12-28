
/* ==== FUN_00514c80 @ 00514c80 ==== 
 * signature: undefined FUN_00514c80(void)
 * body: 00514c80-00514cf5
 */

void __thiscall FUN_00514c80(int param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  if ((param_3 != '\0') && (*(int *)(param_1 + 0xb4) != 0)) {
    FUN_004b1940(0);
  }
  *(undefined4 *)(param_1 + 300) = param_2;
  FUN_00514620(param_4,param_2);
  switch(*(undefined4 *)(param_1 + 0xac)) {
  case 1:
  case 2:
    FUN_00514d50(param_2);
    return;
  case 4:
  case 8:
  case 0x10:
    FUN_00514d70(param_2);
    return;
  case 0x20:
  case 0x40:
    FUN_00514da0(param_2);
  }
  return;
}


