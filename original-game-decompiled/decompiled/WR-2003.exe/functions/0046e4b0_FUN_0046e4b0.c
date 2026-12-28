
/* ==== FUN_0046e4b0 @ 0046e4b0 ==== 
 * signature: undefined FUN_0046e4b0(void)
 * body: 0046e4b0-0046e5be
 */

void __fastcall FUN_0046e4b0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  int iVar5;
  int local_4;
  
  piVar1 = (int *)(param_1 + 0xa0);
  uVar4 = 0;
  local_4 = param_1;
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_004019a0();
    uVar4 = extraout_ECX;
  }
  *piVar1 = 0;
  if (*piVar1 != 0) {
    FUN_0050fda0(piVar1);
    FUN_0046e5c0(&local_4);
    FUN_004e1fc0(uVar4);
    FUN_00462260(uVar4);
    FUN_004af240();
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_004019a0();
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  if (*(int *)(param_1 + 0xb4) != 0) {
    FUN_004019a0();
  }
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  if (*(short *)(param_1 + 0x95) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x91) + iVar5 * 4) + 8);
      puVar3 = *(undefined4 **)(iVar2 + 0x180);
      if (puVar3 != (undefined4 *)0x0) {
        piVar1 = puVar3 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
          (**(code **)*puVar3)(1);
        }
      }
      *(undefined4 *)(iVar2 + 0x180) = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x95));
  }
  FUN_00483d60();
  puVar3 = *(undefined4 **)(param_1 + 0x88);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_004a0180();
  return;
}


