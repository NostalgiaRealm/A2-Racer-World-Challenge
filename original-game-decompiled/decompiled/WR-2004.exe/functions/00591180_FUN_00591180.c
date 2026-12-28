
/* ==== FUN_00591180 @ 00591180 ==== 
 * signature: undefined FUN_00591180(void)
 * body: 00591180-00591241
 */

undefined4 __thiscall FUN_00591180(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(param_1);
  puVar1 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar4 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_005affc0(param_1,*(undefined4 *)(param_2 + 0x3c));
      FUN_00538a60(param_1);
      FUN_005b26c0(*(undefined4 *)(param_2 + 0x3c),&stack0x00000000);
      FUN_0048ba30();
      (**(code **)(**(int **)(param_1 + 8) + 0x14))(param_2);
      (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(param_2);
      uVar2 = *(uint *)(*(int *)(param_1 + 8) + 0x40);
      uVar5 = 0;
      if (uVar2 != 0) {
        do {
          (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + uVar5 * 4) + 0x14))(param_2);
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      return 1;
    }
    cVar3 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(param_1,*puVar1);
    if (cVar3 != '\0') break;
    puVar1 = (undefined4 *)puVar1[2];
  }
  return 0;
}


