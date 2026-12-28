
/* ==== FUN_00507750 @ 00507750 ==== 
 * signature: undefined FUN_00507750(void)
 * body: 00507750-005077d0
 */

undefined4 * __fastcall FUN_00507750(undefined4 *param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 1) = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  iVar1 = 6;
  do {
    FUN_005089a0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x18;
  do {
    FUN_00507e20();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x11;
  do {
    FUN_00508ad0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[0x26f] = 0;
  *(undefined2 *)(param_1 + 0x270) = 0;
  *(undefined2 *)((int)param_1 + 0x9c2) = 0;
  param_1[0x271] = 0;
  *param_1 = &PTR_FUN_0060ebc4;
  return param_1;
}


