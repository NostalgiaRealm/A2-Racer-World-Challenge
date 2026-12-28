
/* ==== FUN_0041cd50 @ 0041cd50 ==== 
 * signature: undefined4 __register FUN_0041cd50(int param_1)
 * body: 0041cd50-0041cd64
 */

undefined4 FUN_0041cd50(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if ((*(int *)(iVar1 + 8) == 0) && (*(int *)(iVar1 + 0xc) == 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


