
/* ==== FUN_0041bb16 @ 0041bb16 ==== 
 * signature: uint __register FUN_0041bb16(int * param_1)
 * body: 0041bb16-0041bb17
 */

uint FUN_0041bb16(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1[0xb] == 0x20000000) {
    uVar1 = FUN_0041bae8((int)param_1);
    if ((char)uVar1 == '\0') {
      iVar3 = (**(code **)(*param_1 + 0x20))();
      piVar4 = (int *)FUN_0041ba34(param_1);
      uVar2 = FUN_004175a8(piVar4,0,iVar3 + -1);
    }
    else {
      uVar2 = 0xffffff;
    }
  }
  else {
    uVar2 = FUN_00416244(param_1[0xb]);
  }
  return uVar2 | 0x2000000;
}


