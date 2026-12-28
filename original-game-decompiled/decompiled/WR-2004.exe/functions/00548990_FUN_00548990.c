
/* ==== FUN_00548990 @ 00548990 ==== 
 * signature: undefined FUN_00548990(void)
 * body: 00548990-005489b6
 */

void __fastcall FUN_00548990(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(short *)(param_1 + 0x18) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
      iVar2 = *(int *)(iVar1 + 4);
      if (0 < iVar2) {
        *(int *)(iVar1 + 4) = iVar2 + -1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  return;
}


