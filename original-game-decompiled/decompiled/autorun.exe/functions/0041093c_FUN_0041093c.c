
/* ==== FUN_0041093c @ 0041093c ==== 
 * signature: undefined4 __register FUN_0041093c(int param_1, int param_2)
 * body: 0041093c-00410963
 */

undefined4 FUN_0041093c(int param_1,int param_2)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x10) <= param_2)) {
    FUN_0040fca8(param_1,(undefined4 *)PTR_PTR_00449cd8,param_2);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 4 + param_2 * 8);
}


