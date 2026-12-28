
/* ==== FUN_00597fb0 @ 00597fb0 ==== 
 * signature: undefined FUN_00597fb0(void)
 * body: 00597fb0-00598074
 */

void __thiscall FUN_00597fb0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_2 + 0x74);
  *(int *)(param_2 + 0x74) = iVar6 + 1;
  iVar6 = *(int *)(*(int *)(param_2 + 0x68) + iVar6 * 4);
  if (iVar6 == -1) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(*(int *)(param_2 + 0x34) + iVar6 * 4);
  }
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 8) = iVar6;
  iVar6 = *(int *)(param_2 + 0x74);
  *(int *)(param_2 + 0x74) = iVar6 + 1;
  iVar6 = *(int *)(*(int *)(param_2 + 0x68) + iVar6 * 4);
  if (iVar6 == -1) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x34) + iVar6 * 4);
  }
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  iVar6 = *(int *)(param_2 + 0x84);
  *(int *)(param_2 + 0x84) = iVar6 + 1;
  uVar3 = *(uint *)(*(int *)(param_2 + 0x78) + iVar6 * 4);
  uVar4 = FUN_00423d90(uVar3 * 4);
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  if (uVar3 != 0) {
    do {
      iVar6 = *(int *)(param_2 + 0x74);
      *(int *)(param_2 + 0x74) = iVar6 + 1;
      iVar6 = *(int *)(*(int *)(param_2 + 0x68) + iVar6 * 4);
      if (iVar6 == -1) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(*(int *)(param_2 + 0x34) + iVar6 * 4);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x10) + uVar5 * 4) = uVar4;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  return;
}


