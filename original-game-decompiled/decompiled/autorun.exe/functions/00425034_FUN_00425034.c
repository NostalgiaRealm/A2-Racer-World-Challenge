
/* ==== FUN_00425034 @ 00425034 ==== 
 * signature: undefined4 __register FUN_00425034(int param_1)
 * body: 00425034-0042504d
 */

undefined4 FUN_00425034(int param_1)

{
  int iVar1;
  
  if ((PTR_DAT_00449da4[9] != '\0') &&
     (iVar1 = CONCAT31((int3)((uint)param_1 >> 8),*(undefined1 *)(param_1 + 0x4f)) + -1,
     (byte)iVar1 < 2)) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


