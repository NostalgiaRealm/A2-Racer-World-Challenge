
/* ==== FUN_0059da20 @ 0059da20 ==== 
 * signature: undefined FUN_0059da20(void)
 * body: 0059da20-0059dab5
 */

undefined4 __thiscall FUN_0059da20(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int unaff_retaddr;
  
  piVar1 = (int *)(param_2 + 0x88);
  iVar4 = (**(code **)(*(int *)(param_2 + 0x88) + 4))(param_1);
  puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x94) + iVar4 * 4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      FUN_005affc0(param_1,*(undefined4 *)(param_2 + 0x3c));
      if (param_1 != 0) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
      FUN_005b26c0(*(undefined4 *)(param_2 + 0x3c),&stack0x00000000);
      if (param_1 != 0) {
        FUN_00401960();
      }
      if (*(int **)(param_1 + 0x34) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x34) + 0x14))(param_2);
      }
      return 1;
    }
    cVar3 = (**(code **)(*piVar1 + 8))(param_1,*puVar2);
    if (cVar3 != '\0') break;
    puVar2 = (undefined4 *)puVar2[2];
    param_2 = unaff_retaddr;
  }
  return 0;
}


