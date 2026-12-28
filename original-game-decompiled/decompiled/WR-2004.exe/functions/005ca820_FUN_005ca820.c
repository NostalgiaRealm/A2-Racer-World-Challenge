
/* ==== FUN_005ca820 @ 005ca820 ==== 
 * signature: undefined FUN_005ca820(void)
 * body: 005ca820-005ca8ab
 */

void __fastcall FUN_005ca820(int param_1)

{
  undefined1 local_40 [64];
  
  FUN_00433390();
  FUN_0041f2e0(*(int *)(*(int *)(param_1 + 0xfc) + 0x98) + 0x110,local_40);
  FUN_0041f1f0(local_40,param_1 + 0xbc);
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_0041f3f0(local_40,*(undefined4 *)(param_1 + 0x100));
    return;
  }
  *(undefined4 *)(param_1 + 0x100) = 0;
  return;
}


