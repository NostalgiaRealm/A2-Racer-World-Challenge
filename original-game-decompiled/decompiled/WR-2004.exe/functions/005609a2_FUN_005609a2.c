
/* ==== FUN_005609a2 @ 005609a2 ==== 
 * signature: undefined FUN_005609a2(void)
 * body: 005609a2-005609bc
 */

undefined1 * __thiscall FUN_005609a2(int param_1,undefined1 *param_2,int param_3)

{
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    param_2 = (undefined1 *)0x0;
  }
  else {
    *param_2 = *(undefined1 *)(param_1 + 8);
  }
  return param_2;
}


