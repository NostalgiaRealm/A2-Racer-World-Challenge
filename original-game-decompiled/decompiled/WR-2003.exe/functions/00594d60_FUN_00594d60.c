
/* ==== FUN_00594d60 @ 00594d60 ==== 
 * signature: undefined FUN_00594d60(void)
 * body: 00594d60-00594df6
 */

undefined4 __thiscall FUN_00594d60(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(param_1);
  puVar1 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar3 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_005ba970(param_1,*(undefined4 *)(param_2 + 0x3c));
      FUN_005bb8d0(param_1);
      FUN_005bd6c0(*(undefined4 *)(param_2 + 0x3c),&stack0x00000000);
      FUN_004fbcc0();
      uVar4 = 8;
      do {
        (**(code **)(**(int **)(uVar4 + *(int *)(param_1 + 8)) + 0x14))(param_2);
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x3c);
      return 1;
    }
    cVar2 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(param_1,*puVar1);
    if (cVar2 != '\0') break;
    puVar1 = (undefined4 *)puVar1[2];
  }
  return 0;
}


