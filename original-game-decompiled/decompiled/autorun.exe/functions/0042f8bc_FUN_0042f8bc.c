
/* ==== FUN_0042f8bc @ 0042f8bc ==== 
 * signature: undefined __register FUN_0042f8bc(int * param_1, char param_2)
 * body: 0042f8bc-0042f909
 */

void FUN_0042f8bc(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_00402d60((int *)piVar1[10]);
  while (0 < (int)((undefined4 *)piVar1[9])[2]) {
    piVar2 = (int *)FUN_0040f284((undefined4 *)piVar1[9]);
    FUN_00402d60(piVar2);
  }
  FUN_00402d60((int *)piVar1[9]);
  FUN_00413b7c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}


