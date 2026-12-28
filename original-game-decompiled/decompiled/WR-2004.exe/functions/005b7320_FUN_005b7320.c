
/* ==== FUN_005b7320 @ 005b7320 ==== 
 * signature: undefined FUN_005b7320(void)
 * body: 005b7320-005b73bc
 */

uint __fastcall FUN_005b7320(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_400;
  
  uVar3 = *(uint *)(param_1 + 8);
  if ((*(int *)(uVar3 + 0xc) != *(int *)(param_1 + 0x14)) &&
     (piVar1 = *(int **)(param_1 + 0x10), piVar1 != (int *)0x0)) {
    if (*(char *)(uVar3 + 8) != '\0') {
      (**(code **)(*piVar1 + 0x18))(piVar1,0,0,0x100,uVar3 + 0x10);
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
      *(undefined4 *)(param_1 + 0x14) = uVar2;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    puVar5 = (undefined4 *)(uVar3 + 0x10);
    puVar6 = &local_400;
    for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    uVar3 = 0;
    do {
      *(undefined1 *)((int)&local_400 + uVar3 * 4 + 3) = 0xff;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    (**(code **)(*piVar1 + 0x18))(piVar1,0,0,0x100,&local_400);
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}


