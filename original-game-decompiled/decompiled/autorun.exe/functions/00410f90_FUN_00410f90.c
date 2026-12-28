
/* ==== FUN_00410f90 @ 00410f90 ==== 
 * signature: undefined4 __register FUN_00410f90(int param_1, int param_2, short param_3)
 * body: 00410f90-00410fb2
 */

undefined4 FUN_00410f90(int param_1,int param_2,short param_3)

{
  if (param_3 == 0) {
    *(int *)(param_1 + 0xc) = param_2;
  }
  else if (param_3 == 1) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_2;
  }
  else if (param_3 == 2) {
    *(int *)(param_1 + 0xc) = param_2 + *(int *)(param_1 + 8);
  }
  return *(undefined4 *)(param_1 + 0xc);
}


