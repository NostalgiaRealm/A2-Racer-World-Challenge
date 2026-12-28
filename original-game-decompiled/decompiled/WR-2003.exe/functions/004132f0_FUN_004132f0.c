
/* ==== FUN_004132f0 @ 004132f0 ==== 
 * signature: undefined FUN_004132f0(void)
 * body: 004132f0-0041338f
 */

void __fastcall FUN_004132f0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = 0;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + iVar3 * 4) + 8))();
      piVar4 = (int *)(*(int *)(param_1 + 0xc) + iVar3 * 4);
      puVar1 = (undefined4 *)*piVar4;
      if (((puVar1 != (undefined4 *)0x0) &&
          (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
         (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
      *piVar4 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  piVar5 = *(int **)(param_1 + 0xc);
  piVar4 = piVar5 + *(ushort *)(param_1 + 0x10);
  for (; piVar5 != piVar4; piVar5 = piVar5 + 1) {
    if (*piVar5 != 0) {
      FUN_00401e50();
    }
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


