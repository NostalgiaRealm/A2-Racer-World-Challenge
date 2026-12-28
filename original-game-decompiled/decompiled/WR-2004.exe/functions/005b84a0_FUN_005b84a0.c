
/* ==== FUN_005b84a0 @ 005b84a0 ==== 
 * signature: undefined FUN_005b84a0(void)
 * body: 005b84a0-005b84f8
 */

undefined4 __thiscall FUN_005b84a0(int param_1,char param_2)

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


