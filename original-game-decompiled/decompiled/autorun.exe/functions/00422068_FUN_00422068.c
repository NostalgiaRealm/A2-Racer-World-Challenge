
/* ==== FUN_00422068 @ 00422068 ==== 
 * signature: undefined __register FUN_00422068(int * param_1)
 * body: 00422068-00422099
 */

void FUN_00422068(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[2];
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = FUN_0040f19c(param_1,iVar3);
      FUN_004026d0(iVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_0040f074(param_1);
  return;
}


