
/* ==== FUN_00423d10 @ 00423d10 ==== 
 * signature: undefined __register FUN_00423d10(int * param_1, char param_2)
 * body: 00423d10-00423dc7
 */

void FUN_00423d10(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  byte extraout_DL;
  undefined4 auStack_18 [4];
  
  piVar2 = FUN_004030c0(param_1,param_2);
  FUN_00441678(*(int *)PTR_DAT_00449c80,(int)piVar2);
  iVar1 = piVar2[0x24];
  if ((iVar1 == 0) || ((*(byte *)(iVar1 + 0x20) & 8) != 0)) {
    (**(code **)(*piVar2 + 0x60))(piVar2,0);
  }
  else {
    FUN_004259c8(iVar1,0xb039,0,piVar2);
    (**(code **)(*piVar2 + 0x60))(piVar2,0);
    FUN_00424444((int)piVar2,auStack_18);
    FUN_00402f3c(piVar2,0xffffffff,auStack_18);
    piVar2[0x24] = 0;
  }
  FUN_00402d60((int *)piVar2[0x17]);
  piVar2[0x17] = 0;
  FUN_00402d60((int *)piVar2[0x19]);
  FUN_00402d60((int *)piVar2[0x16]);
  FUN_00408384(piVar2[0x15]);
  FUN_00413b7c(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar2);
  }
  return;
}


