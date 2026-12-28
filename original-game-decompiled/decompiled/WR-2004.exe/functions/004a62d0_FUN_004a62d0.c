
/* ==== FUN_004a62d0 @ 004a62d0 ==== 
 * signature: undefined FUN_004a62d0(void)
 * body: 004a62d0-004a638f
 */

undefined4 __thiscall FUN_004a62d0(int param_1,int *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EDI;
  int iStack_4;
  
  iStack_4 = param_1;
  FUN_00475e60(param_3);
  FUN_00554de7(param_3 + 6,0x80);
  iVar2 = thunk_FUN_00479a60(0x24);
  if (iVar2 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_005644b0(param_3 + 6,1);
  }
  cVar1 = (**(code **)(*piVar3 + 4))();
  if (cVar1 == '\0') {
    *(undefined4 *)(param_1 + 8) = 0xfffffffc;
    (**(code **)*piVar3)(1);
    FUN_00475e70();
    return 0;
  }
  iStack_4 = (**(code **)*param_2)();
  (**(code **)(*piVar3 + 0xc))(&iStack_4,4);
  iVar2 = *piVar3;
  uVar4 = (**(code **)(*param_2 + 4))(unaff_EDI);
  (**(code **)(iVar2 + 0xc))(uVar4);
  (**(code **)*piVar3)(1);
  FUN_00475e70();
  return 1;
}


