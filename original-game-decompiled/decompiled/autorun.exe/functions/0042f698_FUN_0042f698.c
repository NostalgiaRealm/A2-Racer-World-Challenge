
/* ==== FUN_0042f698 @ 0042f698 ==== 
 * signature: undefined4 __register FUN_0042f698(int param_1)
 * body: 0042f698-0042f6a6
 */

undefined4 FUN_0042f698(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x4c) != 0) {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  uVar1 = FUN_00413f40();
  return uVar1;
}


