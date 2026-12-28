
/* ==== FUN_004248f8 @ 004248f8 ==== 
 * signature: undefined __register FUN_004248f8(int * param_1, int * param_2, undefined4 param_3)
 * body: 004248f8-00424942
 */

void FUN_004248f8(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  if (param_2 != (int *)param_1[9]) {
    if (param_1 == param_2) {
      piVar1 = FUN_0040ab24((int *)&DAT_0040dac4,'\x01',(undefined4 *)PTR_PTR_00449cac);
      FUN_004034b8(piVar1);
      param_3 = extraout_ECX;
    }
    if ((int *)param_1[9] != (int *)0x0) {
      FUN_004279ac((int *)param_1[9],param_1);
      param_3 = extraout_ECX_00;
    }
    if (param_2 != (int *)0x0) {
      FUN_004278d8(param_2,param_1,param_3);
      FUN_00424180((int)param_1);
    }
  }
  return;
}


