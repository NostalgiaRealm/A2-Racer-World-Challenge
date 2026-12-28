
/* ==== FUN_005379e8 @ 005379e8 ==== 
 * signature: undefined FUN_005379e8(void)
 * body: 005379e8-00537aad
 */

void __thiscall FUN_005379e8(int param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 local_10;
  
  FUN_00537aae();
  iVar3 = FUN_00423d90(0x24);
  if (iVar3 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = FUN_00612020();
  }
  FUN_0053ddc0(local_10);
  cVar1 = FUN_0053d3d0();
  if (cVar1 != '\0') {
    if (param_3 != '\0') {
      FUN_004780e0(param_2);
    }
    thunk_FUN_004825b0();
    uVar4 = FUN_004a1e70();
    piVar5 = (int *)FUN_0053d5f0(param_2,uVar4);
    uVar2 = (**(code **)(*piVar5 + 8))();
    *(undefined1 *)(param_1 + 0x2e) = uVar2;
    if (*(char *)(param_1 + 0x2e) == '\0') {
      FUN_0053ddc0(0);
    }
  }
  return;
}


