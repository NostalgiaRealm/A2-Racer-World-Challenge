
/* ==== FUN_006055e0 @ 006055e0 ==== 
 * signature: undefined FUN_006055e0(void)
 * body: 006055e0-006055ee
 */

void __fastcall FUN_006055e0(int param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(int *)(param_1 + 0x6c) + 0x14);
  *pbVar1 = *pbVar1 | 1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}


