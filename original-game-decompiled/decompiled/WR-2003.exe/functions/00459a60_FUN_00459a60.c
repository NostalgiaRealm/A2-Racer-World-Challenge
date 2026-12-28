
/* ==== FUN_00459a60 @ 00459a60 ==== 
 * signature: undefined FUN_00459a60(void)
 * body: 00459a60-00459a82
 */

void __thiscall FUN_00459a60(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x44) = 0x3f800000;
  FUN_005a47a0(param_2);
  return;
}


