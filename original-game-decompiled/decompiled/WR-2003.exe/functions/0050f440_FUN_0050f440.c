
/* ==== FUN_0050f440 @ 0050f440 ==== 
 * signature: undefined FUN_0050f440(void)
 * body: 0050f440-0050f4c6
 */

void __fastcall FUN_0050f440(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = 0;
  if (*(short *)(param_1 + 0xd7c) != 0) {
    do {
      iVar2 = *(int *)(param_1 + 0xd78);
      puVar3 = *(undefined4 **)(iVar2 + iVar5 * 4);
      if (((puVar3 != (undefined4 *)0x0) &&
          (iVar4 = puVar3[1], puVar3[1] = iVar4 + -1, iVar4 + -1 == 0)) &&
         (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
      *(undefined4 *)(iVar2 + iVar5 * 4) = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xd7c));
  }
  piVar6 = *(int **)(param_1 + 0xd78);
  piVar1 = piVar6 + *(ushort *)(param_1 + 0xd7c);
  for (; piVar6 != piVar1; piVar6 = piVar6 + 1) {
    if (*piVar6 != 0) {
      FUN_00401e50();
    }
  }
  *(undefined2 *)(param_1 + 0xd7c) = 0;
  *(undefined4 *)(param_1 + 0xd80) = 0;
  return;
}


