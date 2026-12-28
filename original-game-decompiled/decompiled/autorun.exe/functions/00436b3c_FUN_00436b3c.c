
/* ==== FUN_00436b3c @ 00436b3c ==== 
 * signature: int __register FUN_00436b3c(int param_1)
 * body: 00436b3c-00436b4b
 */

int FUN_00436b3c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    return *(int *)(param_1 + 0x48);
  }
  iVar1 = FUN_00435e44(param_1);
  return iVar1;
}


