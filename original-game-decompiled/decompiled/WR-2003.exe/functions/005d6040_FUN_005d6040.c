
/* ==== FUN_005d6040 @ 005d6040 ==== 
 * signature: undefined FUN_005d6040(void)
 * body: 005d6040-005d60cb
 */

void __fastcall FUN_005d6040(int param_1)

{
  undefined1 local_40 [64];
  
  FUN_00434240();
  FUN_0041f970(*(int *)(*(int *)(param_1 + 0xfc) + 0x98) + 0x110,local_40);
  FUN_0041f880(local_40,param_1 + 0xbc);
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_0041fa80(local_40,*(undefined4 *)(param_1 + 0x100));
    return;
  }
  *(undefined4 *)(param_1 + 0x100) = 0;
  return;
}


