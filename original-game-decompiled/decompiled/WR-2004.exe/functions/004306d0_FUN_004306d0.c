
/* ==== FUN_004306d0 @ 004306d0 ==== 
 * signature: undefined FUN_004306d0(void)
 * body: 004306d0-004306fa
 */

void __thiscall FUN_004306d0(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_2 + 0x90);
  uVar2 = (uint)*(ushort *)(iVar1 + 0x2a);
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    (**(code **)(**(int **)(*(int *)(iVar1 + 0x2c) + uVar2 * 4) + 0xc))(param_1);
  }
  return;
}


