
/* ==== FUN_004f2140 @ 004f2140 ==== 
 * signature: undefined FUN_004f2140(void)
 * body: 004f2140-004f218b
 */

undefined4 FUN_004f2140(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    if (param_2 == 1) {
      FUN_00475d20(s_CREATE_00639b54);
      return param_1;
    }
    if (param_2 == 2) {
      FUN_00475d20(s_ATTACH_00639b5c);
      return param_1;
    }
  }
  FUN_00475d20(&DAT_00639b4c);
  return param_1;
}


