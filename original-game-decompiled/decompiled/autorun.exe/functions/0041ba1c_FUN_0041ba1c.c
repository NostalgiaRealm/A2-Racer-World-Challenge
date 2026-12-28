
/* ==== FUN_0041ba1c @ 0041ba1c ==== 
 * signature: undefined4 __register FUN_0041ba1c(int param_1)
 * body: 0041ba1c-0041ba30
 */

undefined4 FUN_0041ba1c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if ((*(int *)(iVar1 + 8) == 0) && (*(int *)(iVar1 + 0x14) == 0)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


