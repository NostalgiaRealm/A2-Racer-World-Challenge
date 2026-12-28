
/* ==== FUN_0051c964 @ 0051c964 ==== 
 * signature: undefined FUN_0051c964(void)
 * body: 0051c964-0051cac1
 */

void FUN_0051c964(int param_1,undefined1 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = FUN_00538830();
  FUN_0053dec0(uVar2);
  cVar1 = FUN_0053d3d0();
  if (cVar1 != '\0') {
    if (param_1 == 0) {
      FUN_0053d5f0(param_2);
      piVar4 = (int *)FUN_005387d0();
      (**(code **)(*piVar4 + 0x94))();
      FUN_0053d5f0(param_3);
      uVar2 = FUN_0053ce30();
      FUN_0051bd96(uVar2);
    }
    else if (param_1 == 1) {
      thunk_FUN_004825b0();
      FUN_005381e0();
      iVar3 = FUN_00538790();
      if (iVar3 == 2) {
        FUN_0053d5f0(0);
        piVar4 = (int *)FUN_005387f0();
        (**(code **)(*piVar4 + 0x94))();
        FUN_0053d5f0(param_2);
        piVar4 = (int *)FUN_00538810();
        (**(code **)(*piVar4 + 0x94))();
      }
      else {
        FUN_0053d5f0(param_2);
        piVar4 = (int *)FUN_005387f0();
        (**(code **)(*piVar4 + 0x94))();
        FUN_0053d5f0(0);
        piVar4 = (int *)FUN_00538810();
        (**(code **)(*piVar4 + 0x94))();
      }
      FUN_0053d5f0(param_3);
      uVar2 = FUN_005387b0();
      FUN_0051bd96(uVar2);
    }
  }
  FUN_0053dbb0();
  return;
}


