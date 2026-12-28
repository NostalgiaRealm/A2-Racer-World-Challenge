
/* ==== FUN_0043cef6 @ 0043cef6 ==== 
 * signature: undefined4 __register FUN_0043cef6(int param_1)
 * body: 0043cef6-0043cf1c
 */

undefined4 FUN_0043cef6(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_0043cef0(param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_0041cd68(*(int *)(param_1 + 0x228));
    if (iVar2 != 0) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


