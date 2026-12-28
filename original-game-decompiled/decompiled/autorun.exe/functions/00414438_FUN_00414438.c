
/* ==== FUN_00414438 @ 00414438 ==== 
 * signature: undefined __register FUN_00414438(int * param_1, char param_2)
 * body: 00414438-00414481
 */

void FUN_00414438(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_00413b7c(piVar1,extraout_DL & 0xfc);
  while (0 < (int)((undefined4 *)piVar1[0x10])[2]) {
    iVar2 = FUN_0040f284((undefined4 *)piVar1[0x10]);
    FUN_0041453c((int)piVar1,iVar2);
  }
  FUN_00402d60((int *)piVar1[0x10]);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}


