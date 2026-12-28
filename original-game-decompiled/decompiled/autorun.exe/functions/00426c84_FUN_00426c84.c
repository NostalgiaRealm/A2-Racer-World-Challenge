
/* ==== FUN_00426c84 @ 00426c84 ==== 
 * signature: undefined __register FUN_00426c84(int * param_1, char param_2)
 * body: 00426c84-00426d54
 */

void FUN_00426c84(int *param_1,char param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_00413de0((int)piVar1);
  if ((char)piVar1[0x51] != '\0') {
    *(undefined1 *)(piVar1 + 0x51) = 0;
    FUN_00422950((int)piVar1,'\0',extraout_ECX);
  }
  FUN_00405320(piVar1 + 0x52);
  FUN_00402d60((int *)piVar1[0x50]);
  if (piVar1[9] != 0) {
    FUN_00427824(piVar1,'\x01');
  }
  if (piVar1[0x53] != 0) {
    (**(code **)(*piVar1 + 0x9c))();
  }
  iVar2 = FUN_00427a64((int)piVar1);
  while (iVar2 != 0) {
    piVar3 = (int *)FUN_00427a28((int)piVar1,iVar2 + -1);
    FUN_00427890((int)piVar1,piVar3);
    (**(code **)(*piVar3 + -4))(piVar3,1);
    iVar2 = FUN_00427a64((int)piVar1);
  }
  FUN_00402d60((int *)piVar1[0x4c]);
  if (piVar1[0x57] != 0) {
    FUN_00439f18(piVar1[0x57]);
  }
  FUN_00423d10(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}


