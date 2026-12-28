
/* ==== FUN_004336b0 @ 004336b0 ==== 
 * signature: undefined FUN_004336b0(void)
 * body: 004336b0-004336fc
 */

void __fastcall FUN_004336b0(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x98) + 0x7c);
  *(uint *)(*(int *)(param_1 + 0x98) + 0x7c) = uVar1 & 0xffffff21 | 0x21;
  FUN_00427de0(param_1);
  uVar2 = *(uint *)(*(int *)(param_1 + 0x98) + 0x7c);
  *(uint *)(*(int *)(param_1 + 0x98) + 0x7c) = (uVar2 ^ (int)(char)uVar1) & 0xff ^ uVar2;
  return;
}


