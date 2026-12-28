
/* ==== FUN_0057e860 @ 0057e860 ==== 
 * signature: undefined FUN_0057e860(void)
 * body: 0057e860-0057e8b0
 */

undefined4 * __thiscall FUN_0057e860(undefined4 *param_1,int param_2)

{
  FUN_0056bac0();
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  param_1[0x3c] = 0;
  *param_1 = &PTR_FUN_0061e63c;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  *(undefined1 *)((int)param_1 + 0xfd) = 0;
  return param_1;
}


