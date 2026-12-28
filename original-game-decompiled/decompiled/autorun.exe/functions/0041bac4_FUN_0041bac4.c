
/* ==== FUN_0041bac4 @ 0041bac4 ==== 
 * signature: int __register FUN_0041bac4(int param_1)
 * body: 0041bac4-0041bad1
 */

int FUN_0041bac4(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x20) + 0x20);
  uVar2 = (int)uVar1 >> 0x1f;
  return (uVar1 ^ uVar2) - uVar2;
}


