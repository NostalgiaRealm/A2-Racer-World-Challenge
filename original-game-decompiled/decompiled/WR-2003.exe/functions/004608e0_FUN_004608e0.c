
/* ==== FUN_004608e0 @ 004608e0 ==== 
 * signature: undefined FUN_004608e0(void)
 * body: 004608e0-00460990
 */

void __fastcall FUN_004608e0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x94) != 0) {
    FUN_00401e50();
  }
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  iVar3 = 0;
  if (*(short *)(param_1 + 0x90) != 0) {
    do {
      iVar4 = *(int *)(param_1 + 0x8c);
      if (*(int *)(iVar4 + iVar3 * 4) != 0) {
        FUN_00401e50();
      }
      *(undefined4 *)(iVar4 + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x90));
  }
  iVar4 = *(int *)(param_1 + 0x8c);
  iVar3 = iVar4 + (uint)*(ushort *)(param_1 + 0x90) * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_004af560(0);
  }
  *(undefined2 *)(param_1 + 0x90) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x88);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_004a0180();
  return;
}


