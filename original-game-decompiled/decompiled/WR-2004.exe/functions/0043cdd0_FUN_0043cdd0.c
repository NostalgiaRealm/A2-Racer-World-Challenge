
/* ==== FUN_0043cdd0 @ 0043cdd0 ==== 
 * signature: undefined FUN_0043cdd0(void)
 * body: 0043cdd0-0043ce50
 */

int FUN_0043cdd0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x44);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x28) + 0x28);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      iVar3 = thunk_FUN_00479a60(0x74);
      if (iVar3 == 0) {
        *param_2 = 1;
        return 0;
      }
      iVar3 = FUN_0043ce60(param_1);
      *param_2 = 1;
      return iVar3;
    }
    iVar4 = (int)*(short *)(puVar1 + 3) + (int)puVar1;
    if (((*(int *)(*(short *)(puVar1 + 3) + 0x10 + (int)puVar1) == iVar3) ||
        (*(int *)(iVar4 + 0x24) == iVar3)) && (iVar2 = FUN_0043fba0(param_1), iVar2 != 0)) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  *param_2 = 0;
  return iVar4;
}


