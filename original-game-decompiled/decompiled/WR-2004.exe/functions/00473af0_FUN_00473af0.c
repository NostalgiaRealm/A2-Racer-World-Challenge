
/* ==== FUN_00473af0 @ 00473af0 ==== 
 * signature: undefined FUN_00473af0(void)
 * body: 00473af0-00473b8b
 */

undefined4 * __thiscall
FUN_00473af0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00609f74;
  param_1[2] = 0;
  FUN_00475e60(param_2);
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *param_1 = &PTR_FUN_0060a1a8;
  *(undefined1 *)(param_1 + 4) = param_4;
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  iVar1 = 3;
  do {
    FUN_00475cf0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = &PTR_FUN_0060b81c;
  FUN_00475eb0(&param_3);
  FUN_00475eb0(&param_3);
  FUN_00475eb0(&param_3);
  FUN_00475e70();
  return param_1;
}


