
/* ==== FUN_00475c00 @ 00475c00 ==== 
 * signature: undefined FUN_00475c00(void)
 * body: 00475c00-00475c98
 */

void __fastcall FUN_00475c00(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar4 = 0;
  if (*(short *)(param_1 + 0x16) != 0) {
    do {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x12) + iVar4 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puVar3[1] + 1;
        if ((puVar3[4] != 0) && ((code *)puVar3[2] != (code *)0x0)) {
          (*(code *)puVar3[2])(uVar2);
        }
        piVar1 = puVar3 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          puVar3[1] = 0xffffffff;
          (**(code **)*puVar3)(1);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x16));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x28) + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x24);
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x28);
    return;
  }
  piVar1 = puVar3 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    puVar3[1] = 0xffffffff;
    if (puVar3 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x28);
      return;
    }
    (**(code **)*puVar3)(1);
  }
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x28);
  return;
}


