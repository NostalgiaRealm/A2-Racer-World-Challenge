
/* ==== FUN_0058e0b0 @ 0058e0b0 ==== 
 * signature: undefined FUN_0058e0b0(void)
 * body: 0058e0b0-0058e14a
 */

undefined4 __thiscall FUN_0058e0b0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int unaff_retaddr;
  
  piVar1 = (int *)(param_2 + 0x88);
  iVar4 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(param_1);
  puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar4 * 4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      FUN_005affc0(param_1,*(undefined4 *)(param_2 + 0x3c));
      FUN_00538a60(param_1);
      FUN_005b26c0(*(undefined4 *)(param_2 + 0x3c),&stack0x00000000);
      FUN_0048ba30();
      uVar5 = 8;
      do {
        (**(code **)(**(int **)(uVar5 + *(int *)(param_1 + 8)) + 0x14))(param_2);
        uVar5 = uVar5 + 4;
      } while (uVar5 < 0x3c);
      return 1;
    }
    cVar3 = (**(code **)(*piVar1 + 8))(param_1,*puVar2);
    if (cVar3 != '\0') break;
    puVar2 = (undefined4 *)puVar2[2];
    param_2 = unaff_retaddr;
  }
  return 0;
}


