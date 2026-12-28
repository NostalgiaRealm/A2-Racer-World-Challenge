
/* ==== FUN_004ba8c0 @ 004ba8c0 ==== 
 * signature: undefined FUN_004ba8c0(void)
 * body: 004ba8c0-004ba919
 */

int __fastcall FUN_004ba8c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 8) + iVar3 * 4) + 0x24);
      if (*(int *)(iVar1 + 0x18) == 0) {
        (**(code **)(**(int **)(param_1 + 0x18) + 0x9c))(iVar1,0);
        iVar2 = iVar2 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  FUN_005668b0(0,1);
  FUN_00566b50();
  FUN_00566ed0();
  return iVar2;
}


