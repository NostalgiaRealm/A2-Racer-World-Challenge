
/* ==== FUN_00434c30 @ 00434c30 ==== 
 * signature: int __register FUN_00434c30(int param_1)
 * body: 00434c30-00434c47
 */

int FUN_00434c30(int param_1)

{
  int iVar1;
  
  iVar1 = -1;
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar1 = FUN_00434ee4(*(int *)(param_1 + 0x58),param_1);
  }
  return iVar1;
}


