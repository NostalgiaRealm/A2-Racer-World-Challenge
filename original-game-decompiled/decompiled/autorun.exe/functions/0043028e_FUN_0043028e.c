
/* ==== FUN_0043028e @ 0043028e ==== 
 * signature: undefined __register FUN_0043028e(int * param_1, char param_2)
 * body: 0043028e-0043028f
 */

void FUN_0043028e(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  while (0 < (int)((undefined4 *)piVar1[0x10])[2]) {
    iVar2 = FUN_0040f284((undefined4 *)piVar1[0x10]);
    FUN_00430e4c((int)piVar1,iVar2);
  }
  FUN_00402d60((int *)piVar1[0x11]);
  FUN_00430554(piVar1);
  FUN_00402d60((int *)piVar1[0x10]);
  piVar1[0x10] = 0;
  if ((int *)piVar1[0x12] != (int *)0x0) {
    FUN_00402d60((int *)piVar1[0x12]);
  }
  FUN_00413b7c(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}


