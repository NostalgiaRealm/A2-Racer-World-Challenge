
/* ==== FUN_004581a0 @ 004581a0 ==== 
 * signature: undefined FUN_004581a0(void)
 * body: 004581a0-004581ba
 */

void __fastcall FUN_004581a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x44) = 0x3f800000;
  FUN_0059d650();
  return;
}


