
/* ==== FUN_00427ec5 @ 00427ec5 ==== 
 * signature: undefined __register FUN_00427ec5(int * param_1)
 * body: 00427ec5-00427ec7
 */

void FUN_00427ec5(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_004249a0((int)param_1);
  if (iVar1 < 1) {
    iVar1 = FUN_00408358("");
    param_1[0x15] = iVar1;
  }
  else {
    piVar2 = FUN_00408338(iVar1 + 1);
    param_1[0x15] = (int)piVar2;
    iVar1 = FUN_0040834c((int)piVar2);
    FUN_004249b0((int)param_1,piVar2,iVar1);
  }
  FUN_0042361c();
  (**(code **)(*param_1 + 0x9c))();
  return;
}


