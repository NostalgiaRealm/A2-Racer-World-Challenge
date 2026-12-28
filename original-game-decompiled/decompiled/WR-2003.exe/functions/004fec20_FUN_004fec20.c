
/* ==== FUN_004fec20 @ 004fec20 ==== 
 * signature: undefined FUN_004fec20(void)
 * body: 004fec20-004fed27
 */

void __thiscall FUN_004fec20(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = param_2;
  FUN_004fe4a0(param_2);
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x310) == -1) {
    iVar3 = -1;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x318);
  }
  if (iVar3 == 0x101) {
    FUN_004fe340((undefined4 *)(param_1 + 0x14),1,4,uVar2);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x1c) = 1;
    FUN_00423dd0(*(undefined4 *)(param_1 + 0x20));
    uVar4 = FUN_00423d90(*(int *)(param_1 + 0x1c) << 2);
    *(undefined4 *)(param_1 + 0x20) = uVar4;
    FUN_004fe340(uVar4,1,4,uVar2);
    FUN_004fe340(&param_2,1,4,uVar2);
    FUN_004fe340(&param_2,1,4,uVar2);
  }
  else {
    FUN_004fe340(param_1 + 0x14,1,4,uVar2);
    FUN_004fe340(param_1 + 0x18,1,4,uVar2);
    piVar1 = (int *)(param_1 + 0x1c);
    FUN_004fe340(piVar1,1,4,uVar2);
    FUN_00423dd0(*(undefined4 *)(param_1 + 0x20));
    uVar4 = FUN_00423d90(*piVar1 << 2);
    *(undefined4 *)(param_1 + 0x20) = uVar4;
    iVar3 = 0;
    if (0 < *piVar1) {
      do {
        FUN_004fe340(*(int *)(param_1 + 0x20) + iVar3 * 4,1,4,uVar2);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *piVar1);
      return;
    }
  }
  return;
}


