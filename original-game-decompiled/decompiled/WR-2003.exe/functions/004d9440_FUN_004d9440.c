
/* ==== FUN_004d9440 @ 004d9440 ==== 
 * signature: undefined FUN_004d9440(void)
 * body: 004d9440-004d9543
 */

void __thiscall FUN_004d9440(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int local_4;
  
  *(int *)(param_1 + 0x94) = param_2;
  local_4 = param_1;
  if (param_1 == 0) {
    FUN_0041bb00(0);
  }
  else {
    uVar3 = FUN_0047be10(&local_4);
    FUN_0050fda0(uVar3);
    FUN_0041beb0();
    FUN_0041bb00(param_2);
    FUN_0041bad0();
  }
  iVar4 = 0;
  if (*(short *)(param_2 + 0x124) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_2 + 0x120) + iVar4 * 4) + 0x10))(param_1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_2 + 0x124));
  }
  iVar4 = 0;
  if (*(short *)(param_2 + 0x154) != 0) {
    do {
      FUN_004a3a50(param_1);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_2 + 0x154));
  }
  iVar4 = FUN_00423d90(0x30);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_004d7c80();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x250);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x250) = iVar4;
  FUN_004d7da0(param_2,param_3);
  return;
}


