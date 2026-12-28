
/* ==== FUN_0050a7d0 @ 0050a7d0 ==== 
 * signature: undefined FUN_0050a7d0(void)
 * body: 0050a7d0-0050a86b
 */

void __fastcall FUN_0050a7d0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = 0;
  if (*(short *)(param_1 + 0xc5c) != 0) {
    do {
      iVar2 = *(int *)(param_1 + 0xc58);
      puVar3 = *(undefined4 **)(iVar2 + iVar5 * 4);
      if ((puVar3 != (undefined4 *)0x0) &&
         (iVar4 = puVar3[1], puVar3[1] = iVar4 + -1, iVar4 + -1 == 0)) {
        puVar3[1] = 0xffffffff;
        (**(code **)*puVar3)(1);
      }
      *(undefined4 *)(iVar2 + iVar5 * 4) = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xc5c));
  }
  piVar6 = *(int **)(param_1 + 0xc58);
  piVar1 = piVar6 + *(ushort *)(param_1 + 0xc5c);
  if (piVar6 != piVar1) {
    do {
      if (*piVar6 != 0) {
        FUN_00401e10();
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != piVar1);
    *(undefined2 *)(param_1 + 0xc5c) = 0;
    *(undefined4 *)(param_1 + 0xc60) = 0;
    return;
  }
  *(undefined2 *)(param_1 + 0xc5c) = 0;
  *(undefined4 *)(param_1 + 0xc60) = 0;
  return;
}


