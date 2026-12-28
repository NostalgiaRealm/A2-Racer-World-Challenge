
/* ==== FUN_004ae390 @ 004ae390 ==== 
 * signature: undefined FUN_004ae390(void)
 * body: 004ae390-004ae3ec
 */

undefined4 * __thiscall FUN_004ae390(undefined4 *param_1,undefined4 param_2)

{
  FUN_00477f20();
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *param_1 = param_2;
  FUN_00478130(&DAT_006633a4);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  return param_1;
}


