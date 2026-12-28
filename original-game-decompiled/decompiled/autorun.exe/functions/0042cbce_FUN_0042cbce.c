
/* ==== FUN_0042cbce @ 0042cbce ==== 
 * signature: undefined __register FUN_0042cbce(int * param_1, char param_2)
 * body: 0042cbce-0042cbcf
 */

void FUN_0042cbce(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  byte extraout_DL;
  
  piVar2 = FUN_004030c0(param_1,param_2);
  if (piVar2[0xc] != 0) {
    iVar1 = piVar2[5];
    *(int *)(iVar1 + 0x28) = piVar2[0xc];
    *(int *)(iVar1 + 0x2c) = piVar2[0xd];
  }
  FUN_0042dbf4((int)piVar2,(int *)piVar2[0x19],extraout_ECX);
  FUN_00402d60((int *)piVar2[4]);
  FUN_00402d50(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar2);
  }
  return;
}


