
/* ==== FUN_004718a0 @ 004718a0 ==== 
 * signature: undefined FUN_004718a0(void)
 * body: 004718a0-004719b0
 */

void __fastcall FUN_004718a0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  if (*(short *)(param_1 + 0x19c) != 0) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x198) + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x19c));
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x198),(uint)*(ushort *)(param_1 + 0x19e) << 2);
  *(undefined2 *)(param_1 + 0x19c) = 0;
  *(undefined2 *)(param_1 + 0x19e) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  if (*(int *)(param_1 + 0x1d0) != 0) {
    FUN_00401e10();
  }
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  iVar4 = 0;
  if (*(short *)(param_1 + 0x1dd) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x1d9) + iVar4 * 4) + 8);
      puVar3 = *(undefined4 **)(iVar2 + 0x180);
      if (puVar3 != (undefined4 *)0x0) {
        piVar1 = puVar3 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar3)(1);
        }
      }
      *(undefined4 *)(iVar2 + 0x180) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x1dd));
  }
  FUN_00481cf0();
  FUN_0041b330(0);
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  if (*(short *)(param_1 + 0x90) != 0) {
    do {
      FUN_0041b330(0);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x90));
  }
  FUN_00474620(0);
  FUN_004f73c0(0);
  FUN_0049db50();
  return;
}


