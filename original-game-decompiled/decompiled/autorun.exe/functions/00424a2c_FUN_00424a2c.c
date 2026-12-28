
/* ==== FUN_00424a2c @ 00424a2c ==== 
 * signature: undefined __register FUN_00424a2c(int param_1, int * param_2)
 * body: 00424a2c-00424a5a
 */

void FUN_00424a2c(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004249a0(param_1);
  FUN_00403ad0(param_2,(undefined4 *)0x0,uVar1);
  if (uVar1 != 0) {
    FUN_004249b0(param_1,*param_2,uVar1 + 1);
  }
  return;
}


