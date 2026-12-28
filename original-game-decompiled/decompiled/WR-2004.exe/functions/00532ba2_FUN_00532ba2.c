
/* ==== FUN_00532ba2 @ 00532ba2 ==== 
 * signature: undefined FUN_00532ba2(void)
 * body: 00532ba2-00532ca1
 */

void FUN_00532ba2(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_8;
  
  local_8 = 0;
  piVar2 = (int *)FUN_004a6530(0);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 4))();
    if (cVar1 == '\0') {
      iVar3 = FUN_00533ac0();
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
        thunk_FUN_00480530();
        FUN_005335c0();
        FUN_005335a0();
        uVar4 = FUN_00537f40();
        uVar4 = FUN_00533ac0(uVar4);
        uVar4 = FUN_00534050(uVar4);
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
  thunk_FUN_00480530(local_8);
  FUN_005335c0();
  FUN_00534100();
  FUN_00537fa0(local_8);
  return;
}


