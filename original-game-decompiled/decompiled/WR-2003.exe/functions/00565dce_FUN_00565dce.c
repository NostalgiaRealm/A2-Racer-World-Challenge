
/* ==== FUN_00565dce @ 00565dce ==== 
 * signature: undefined FUN_00565dce(void)
 * body: 00565dce-00565de8
 */

undefined4 __fastcall FUN_00565dce(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00565d9e();
  if ((iVar1 == 0) && ((*(byte *)(param_1 + 4) & 0x40) != 0)) {
    return 1;
  }
  return 0;
}


