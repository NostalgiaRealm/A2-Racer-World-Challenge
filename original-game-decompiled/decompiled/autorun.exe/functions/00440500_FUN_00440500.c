
/* ==== FUN_00440500 @ 00440500 ==== 
 * signature: int __register FUN_00440500(int param_1)
 * body: 00440500-00440518
 */

int FUN_00440500(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 8);
  if (iVar1 == 0) {
    iVar1 = (**(code **)PTR_DAT_00449b6c)();
    return iVar1;
  }
  return iVar1;
}


