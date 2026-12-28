
/* ==== FUN_00535300 @ 00535300 ==== 
 * signature: undefined FUN_00535300(void)
 * body: 00535300-0053536f
 */

int __thiscall FUN_00535300(int param_1,uint param_2)

{
  if ((param_2 & 2) == 0) {
    FUN_00535370();
    if ((param_2 & 1) != 0) {
      thunk_FUN_00479b20(param_1);
    }
  }
  else {
    FUN_00401050(param_1,0x14,*(undefined4 *)(param_1 + -4),FUN_00535370);
    if ((param_2 & 1) != 0) {
      thunk_FUN_00479b20(param_1 + -4);
    }
    param_1 = param_1 + -4;
  }
  return param_1;
}


