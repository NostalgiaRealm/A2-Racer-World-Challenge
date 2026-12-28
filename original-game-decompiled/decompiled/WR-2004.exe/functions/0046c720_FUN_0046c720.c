
/* ==== FUN_0046c720 @ 0046c720 ==== 
 * signature: undefined FUN_0046c720(void)
 * body: 0046c720-0046c825
 */

void __fastcall FUN_0046c720(int param_1)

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
    FUN_00401960();
    uVar4 = extraout_ECX;
  }
  *piVar1 = 0;
  if (*piVar1 != 0) {
    FUN_004bf620(piVar1);
    FUN_0046c870(&local_4);
    FUN_0048b790(uVar4);
    FUN_0046c830(uVar4);
    FUN_0049a1e0();
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_00401960();
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  if (*(int *)(param_1 + 0xb4) != 0) {
    FUN_00401960();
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
        if (*piVar1 == 0) {
          (**(code **)*puVar3)(1);
        }
      }
      *(undefined4 *)(iVar2 + 0x180) = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x95));
  }
  FUN_00481cf0();
  puVar3 = *(undefined4 **)(param_1 + 0x88);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_0049db50();
  return;
}


