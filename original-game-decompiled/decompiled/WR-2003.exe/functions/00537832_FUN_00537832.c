
/* ==== FUN_00537832 @ 00537832 ==== 
 * signature: undefined FUN_00537832(void)
 * body: 00537832-00537931
 */

void FUN_00537832(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_8;
  
  local_8 = 0;
  piVar2 = (int *)FUN_004a8a90(0);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 4))();
    if (cVar1 == '\0') {
      iVar3 = FUN_00538740();
      if (((iVar3 == -0xe) || (iVar3 == -8)) || (iVar3 == -4)) {
        local_8 = 1;
      }
      else {
        local_8 = 0;
      }
    }
    else {
      cVar1 = (**(code **)(*piVar2 + 0x24))();
      if (cVar1 == '\0') {
        local_8 = 0;
      }
      else {
        thunk_FUN_004825b0();
        FUN_005381e0();
        FUN_005381c0();
        uVar4 = FUN_0053d870();
        uVar4 = FUN_00538740(uVar4);
        uVar4 = FUN_00538d80(uVar4);
        cVar1 = (**(code **)(*piVar2 + 0x10))(uVar4);
        if (cVar1 == '\0') {
          local_8 = 1;
        }
        else {
          local_8 = 2;
        }
      }
    }
  }
  thunk_FUN_004825b0(local_8);
  FUN_005381e0();
  FUN_00538e30();
  FUN_0053d230(local_8);
  return;
}


