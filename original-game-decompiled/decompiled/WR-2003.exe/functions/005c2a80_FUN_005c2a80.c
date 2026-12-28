
/* ==== FUN_005c2a80 @ 005c2a80 ==== 
 * signature: undefined FUN_005c2a80(void)
 * body: 005c2a80-005c2b1c
 */

uint __fastcall FUN_005c2a80(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_400;
  
  uVar1 = *(uint *)(param_1 + 8);
  if ((*(int *)(uVar1 + 0xc) != *(int *)(param_1 + 0x14)) &&
     (piVar2 = *(int **)(param_1 + 0x10), piVar2 != (int *)0x0)) {
    if (*(char *)(uVar1 + 8) != '\0') {
      (**(code **)(*piVar2 + 0x18))(piVar2,0,0,0x100,uVar1 + 0x10);
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
      *(undefined4 *)(param_1 + 0x14) = uVar3;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    puVar6 = (undefined4 *)(uVar1 + 0x10);
    puVar7 = &local_400;
    for (iVar5 = 0x100; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar4 = (undefined1 *)((int)&local_400 + 3);
    iVar5 = 0x100;
    do {
      *puVar4 = 0xff;
      puVar4 = puVar4 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    (**(code **)(*piVar2 + 0x18))(piVar2,0,0,0x100,&local_400);
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}


