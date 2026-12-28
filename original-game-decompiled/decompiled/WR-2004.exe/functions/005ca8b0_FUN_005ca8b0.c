
/* ==== FUN_005ca8b0 @ 005ca8b0 ==== 
 * signature: undefined FUN_005ca8b0(void)
 * body: 005ca8b0-005ca93b
 */

void __fastcall FUN_005ca8b0(int param_1)

{
  undefined1 local_40 [64];
  
  FUN_00433390();
  FUN_0041f2e0(*(int *)(*(int *)(param_1 + 0xb4) + 0x98) + 0x110,local_40);
  FUN_0041f1f0(local_40,param_1 + 0x74);
  if (*(int *)(param_1 + 0x100) != 0) {
    FUN_0041f3f0(local_40,*(undefined4 *)(param_1 + 0xb8));
    return;
  }
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return;
}


