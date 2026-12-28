
/* ==== FUN_004cee20 @ 004cee20 ==== 
 * signature: undefined FUN_004cee20(void)
 * body: 004cee20-004cee5a
 */

undefined4 * __thiscall FUN_004cee20(undefined4 *param_1,undefined4 param_2)

{
  FUN_004a6c20(param_2);
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 1;
  param_1[0xd] = 0x47c35000;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  *param_1 = &PTR_FUN_006196a0;
  return param_1;
}


