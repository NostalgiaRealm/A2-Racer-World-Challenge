
/* ==== FUN_00590f70 @ 00590f70 ==== 
 * signature: undefined FUN_00590f70(void)
 * body: 00590f70-00590fff
 */

undefined4 __thiscall FUN_00590f70(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(param_1);
  puVar1 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar3 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_005ba970(param_1,*(undefined4 *)(param_2 + 0x3c));
      if (param_1 != 0) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
      FUN_005bd6c0(*(undefined4 *)(param_2 + 0x3c),&stack0x00000000);
      if (param_1 != 0) {
        FUN_004019a0();
      }
      if (*(int **)(param_1 + 0x28) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x28) + 0x14))(param_2);
      }
      return 1;
    }
    cVar2 = (**(code **)(*(int *)(param_2 + 0x88) + 8))(param_1,*puVar1);
    if (cVar2 != '\0') break;
    puVar1 = (undefined4 *)puVar1[2];
  }
  return 0;
}


