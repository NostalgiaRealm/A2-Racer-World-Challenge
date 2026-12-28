
/* ==== FUN_00507800 @ 00507800 ==== 
 * signature: undefined FUN_00507800(void)
 * body: 00507800-0050788b
 */

void __fastcall FUN_00507800(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0060ebc4;
  FUN_00479a20(param_1[0x26f],(uint)*(ushort *)((int)param_1 + 0x9c2) << 2);
  *(undefined2 *)(param_1 + 0x270) = 0;
  *(undefined2 *)((int)param_1 + 0x9c2) = 0;
  param_1[0x26f] = 0;
  iVar1 = 0x11;
  do {
    FUN_00508b00();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x18;
  do {
    FUN_00507e70();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 6;
  do {
    FUN_005089f0();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


