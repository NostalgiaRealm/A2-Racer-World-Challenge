
/* ==== FUN_004b0a80 @ 004b0a80 ==== 
 * signature: undefined FUN_004b0a80(void)
 * body: 004b0a80-004b0b26
 */

void __fastcall FUN_004b0a80(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  if ((*(char *)(param_1 + 0x40) != '\0') && (*(char *)(param_1 + 0x41) != '\0')) {
    iVar4 = 0;
    if (*(short *)(param_1 + 0x18) != 0) {
      do {
        iVar2 = *(int *)(param_1 + 0x14);
        puVar3 = *(undefined4 **)(iVar2 + iVar4 * 4);
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
            (**(code **)*puVar3)(1);
          }
        }
        *(undefined4 *)(iVar2 + iVar4 * 4) = 0;
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x18));
    }
    piVar5 = *(int **)(param_1 + 0x14);
    piVar1 = piVar5 + *(ushort *)(param_1 + 0x18);
    for (; piVar5 != piVar1; piVar5 = piVar5 + 1) {
      if (*piVar5 != 0) {
        FUN_00401e50();
      }
    }
    FUN_0047bb80(*(undefined4 *)(param_1 + 0x14),(uint)*(ushort *)(param_1 + 0x1a) << 2);
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined2 *)(param_1 + 0x1a) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}


