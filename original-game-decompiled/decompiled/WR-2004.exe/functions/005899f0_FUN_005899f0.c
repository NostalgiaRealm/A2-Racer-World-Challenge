
/* ==== FUN_005899f0 @ 005899f0 ==== 
 * signature: undefined FUN_005899f0(void)
 * body: 005899f0-00589a86
 */

void __fastcall FUN_005899f0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 != 0) && (uVar5 = 0, iVar1 != 0)) {
    if (iVar1 == 0) goto LAB_00589a4b;
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0x1c) + uVar5 * 4);
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar5 * 4) = 0;
      if (piVar2 != (int *)0x0) {
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
      }
      uVar4 = *(int *)(param_1 + 0x24) - 1;
      if (uVar5 == uVar4) {
        *(uint *)(param_1 + 0x24) = uVar4;
      }
      if (piVar2 != (int *)0x0) {
        if (piVar2[1] != 0) {
          FUN_00401960();
        }
        if (*piVar2 != 0) {
          FUN_00401960();
        }
        thunk_FUN_00479b20(piVar2);
      }
LAB_00589a4b:
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0x24));
  }
  *(undefined ***)(param_1 + 0x18) = &PTR_FUN_00613168;
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00479a20(*(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x20) << 2);
  }
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return;
}


