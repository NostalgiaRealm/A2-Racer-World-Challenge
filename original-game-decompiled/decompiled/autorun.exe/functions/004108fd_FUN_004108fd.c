
/* ==== FUN_004108fd @ 004108fd ==== 
 * signature: undefined __register FUN_004108fd(int param_1, int param_2, int * param_3)
 * body: 004108fd-004108ff
 */

void FUN_004108fd(int param_1,int param_2,int *param_3)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x10) <= param_2)) {
    FUN_0040fca8(param_1,(undefined4 *)PTR_PTR_00449cd8,param_2);
  }
  FUN_00403a3c(param_3,*(undefined4 **)(*(int *)(param_1 + 0xc) + param_2 * 8));
  return;
}


