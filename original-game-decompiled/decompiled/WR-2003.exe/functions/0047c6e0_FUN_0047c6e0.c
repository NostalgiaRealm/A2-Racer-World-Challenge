
/* ==== FUN_0047c6e0 @ 0047c6e0 ==== 
 * signature: undefined FUN_0047c6e0(void)
 * body: 0047c6e0-0047c745
 */

void __fastcall FUN_0047c6e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar2 * 4);
      if (iVar1 != 0) {
        FUN_004780a0();
        FUN_00423dd0(iVar1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


