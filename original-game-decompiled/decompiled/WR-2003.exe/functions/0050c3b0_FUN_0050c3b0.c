
/* ==== FUN_0050c3b0 @ 0050c3b0 ==== 
 * signature: undefined FUN_0050c3b0(void)
 * body: 0050c3b0-0050c430
 */

undefined4 * __fastcall FUN_0050c3b0(undefined4 *param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar1 = 6;
  do {
    FUN_0050d5b0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x18;
  do {
    FUN_0050cab0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x11;
  do {
    FUN_0050d6e0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0x2b7] = 0;
  *(undefined2 *)(param_1 + 0x2b8) = 0;
  *(undefined2 *)((int)param_1 + 0xae2) = 0;
  param_1[0x2b9] = 0;
  *param_1 = &PTR_FUN_0061ab9c;
  return param_1;
}


