
/* ==== FUN_00436b3a @ 00436b3a ==== 
 * signature: int __register FUN_00436b3a(int param_1)
 * body: 00436b3a-00436b3b
 */

int FUN_00436b3a(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    return *(int *)(param_1 + 0x48);
  }
  iVar1 = FUN_00435e44(param_1);
  return iVar1;
}


