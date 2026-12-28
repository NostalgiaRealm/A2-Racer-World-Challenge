
/* ==== FUN_005c3c30 @ 005c3c30 ==== 
 * signature: undefined FUN_005c3c30(void)
 * body: 005c3c30-005c3c88
 */

undefined4 __thiscall FUN_005c3c30(int param_1,char param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x100);
  if ((param_2 == '\0') || ((*(uint *)(iVar1 + 0xf4) >> 4 & 1) == 0)) {
    (**(code **)(**(int **)(iVar1 + 4) + 0x50))(*(int **)(iVar1 + 4),7,1);
  }
  else {
    (**(code **)(**(int **)(iVar1 + 4) + 0x50))(*(int **)(iVar1 + 4),7,2);
  }
  if ((param_2 != '\0') && ((*(uint *)(param_1 + 0x268) & 0x100) == 0)) {
    return 0;
  }
  return 1;
}


