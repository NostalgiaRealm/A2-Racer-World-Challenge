
/* ==== FUN_0045d840 @ 0045d840 ==== 
 * signature: undefined FUN_0045d840(void)
 * body: 0045d840-0045d8e9
 */

void __fastcall FUN_0045d840(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00401e10();
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar4 = 0;
  if (*(short *)(param_1 + 0x14) != 0) {
    do {
      iVar2 = *(int *)(param_1 + 0x10);
      puVar3 = *(undefined4 **)(iVar2 + iVar4 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        piVar1 = puVar3 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          puVar3[1] = 0xffffffff;
          (**(code **)*puVar3)(1);
        }
      }
      *(undefined4 *)(iVar2 + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x14));
  }
  FUN_004bf3a0(*(int *)(param_1 + 0x10),
               *(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0x14) * 4);
  *(undefined2 *)(param_1 + 0x14) = 0;
  if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x24))(1);
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (*(short *)(param_1 + 0x1c) != 0) {
    do {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x18) + iVar4 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x1c));
  }
  *(undefined2 *)(param_1 + 0x1c) = 0;
  return;
}


