
/* ==== FUN_00403c30 @ 00403c30 ==== 
 * signature: undefined __register FUN_00403c30(int * param_1, LPCWSTR param_2)
 * body: 00403c30-00403c3f
 */

void FUN_00403c30(int *param_1,LPCWSTR param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != (LPCWSTR)0x0) {
    uVar1 = *(uint *)(param_2 + -2) >> 1;
  }
  FUN_00403b00(param_1,param_2,uVar1);
  return;
}


