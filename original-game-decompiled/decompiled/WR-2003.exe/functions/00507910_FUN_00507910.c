
/* ==== FUN_00507910 @ 00507910 ==== 
 * signature: undefined FUN_00507910(void)
 * body: 00507910-005079ae
 */

void __fastcall FUN_00507910(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 3;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x44) = 1;
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(undefined4 *)(param_1 + 0x4c) = 1;
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined1 *)(param_1 + 0x54) = 0;
  iVar5 = 0;
  if (*(short *)(param_1 + 0x26) != 0) {
    do {
      iVar2 = *(int *)(param_1 + 0x22);
      puVar3 = *(undefined4 **)(iVar2 + iVar5 * 4);
      if (((puVar3 != (undefined4 *)0x0) &&
          (iVar4 = puVar3[1], puVar3[1] = iVar4 + -1, iVar4 + -1 == 0)) &&
         (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
      *(undefined4 *)(iVar2 + iVar5 * 4) = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x26));
  }
  piVar6 = *(int **)(param_1 + 0x22);
  piVar1 = piVar6 + *(ushort *)(param_1 + 0x26);
  for (; piVar6 != piVar1; piVar6 = piVar6 + 1) {
    if (*piVar6 != 0) {
      FUN_00401e50();
    }
  }
  *(undefined2 *)(param_1 + 0x26) = 0;
  return;
}


