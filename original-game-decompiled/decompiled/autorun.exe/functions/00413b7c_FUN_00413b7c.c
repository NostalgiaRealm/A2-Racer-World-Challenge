
/* ==== FUN_00413b7c @ 00413b7c ==== 
 * signature: undefined __register FUN_00413b7c(int * param_1, char param_2)
 * body: 00413b7c-00413c00
 */

void FUN_00413b7c(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  byte extraout_DL;
  int iVar3;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_00413de0((int)piVar1);
  if (piVar1[5] != 0) {
    iVar3 = *(int *)(piVar1[5] + 8) + -1;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_0040f19c((undefined4 *)piVar1[5],iVar3);
        (**(code **)(*piVar2 + 0x10))(piVar2,piVar1,1);
        if (piVar1[5] == 0) break;
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    FUN_00402d60((int *)piVar1[5]);
    piVar1[5] = 0;
  }
  FUN_00413d88(piVar1);
  if ((int *)piVar1[1] != (int *)0x0) {
    FUN_00413d50((int *)piVar1[1],(int)piVar1);
  }
  FUN_0040f710(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}


