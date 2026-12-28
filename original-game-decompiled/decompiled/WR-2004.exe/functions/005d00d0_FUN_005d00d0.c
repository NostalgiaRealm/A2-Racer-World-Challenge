
/* ==== FUN_005d00d0 @ 005d00d0 ==== 
 * signature: undefined FUN_005d00d0(void)
 * body: 005d00d0-005d0188
 */

int * FUN_005d00d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int unaff_EDI;
  
  if (param_1 != 0) {
    piVar2 = (int *)thunk_FUN_00479a60(0x10);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      FUN_004243b0(8);
      *piVar2 = (int)&PTR_FUN_00614414;
    }
    iVar3 = thunk_FUN_00479a60(0x50);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_005dde30(param_1);
    }
    *piVar4 = param_1;
    FUN_005cffa0();
    for (iVar3 = piVar2[1]; -1 < iVar3; iVar3 = iVar3 + -1) {
      iVar1 = *(int *)(piVar2[3] + 4 + iVar3 * 8);
      if (iVar1 != 0) {
        thunk_FUN_00479b20(iVar1);
      }
    }
    (**(code **)(*piVar2 + 4))(1);
    if (unaff_EDI != 0) {
      FUN_005ddef0();
      thunk_FUN_00479b20(unaff_EDI);
    }
    return piVar4;
  }
  return (int *)0x0;
}


